#include <Geode/Geode.hpp>
#include <Geode/modify/GJGarageLayer.hpp>
#include <Geode/modify/LevelCell.hpp>
#include <Geode/modify/LevelInfoLayer.hpp>
#include <Geode/modify/LevelSearchLayer.hpp>
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <iterator>
#include <string>
#include <vector>
#include "Faces.hpp"

using namespace geode::prelude;

namespace {
    constexpr int kCount = static_cast<int>(std::size(kFaces));
    constexpr int kColumns = 6;
    constexpr int kPerPage = 24;

    std::string key(int levelID) { return "face-" + std::to_string(levelID); }

    // The saved face for a level, as an index into kFaces, or -1.
    // The file name is saved, so adding faces later does not shift picks.
    int chosenFace(int levelID) {
        if (levelID <= 0) return -1;
        auto saved = Mod::get()->getSavedValue<std::string>(key(levelID));
        if (saved.empty()) {
            // Nothing picked. "GD face" saves "none", which skips this.
            for (auto const& entry : kDefaultFaces) {
                if (entry.levelID == levelID) saved = entry.file;
            }
        }
        for (int i = 0; i < kCount; ++i) {
            if (saved == kFaces[i].file) return i;
        }
        return -1;
    }

    // Every level that has a fan face, so they can be listed and counted.
    std::vector<int> facedLevels() {
        return Mod::get()->getSavedValue<std::vector<int>>("faced-levels");
    }

    void rememberLevel(int levelID, bool hasFace) {
        auto levels = facedLevels();
        std::erase(levels, levelID);
        if (hasFace) levels.push_back(levelID);
        Mod::get()->setSavedValue<std::vector<int>>("faced-levels", levels);
    }

    std::string shortNumber(double n) {
        if (n >= 1e9) return fmt::format("{:.4g}B", n / 1e9);
        if (n >= 1e6) return fmt::format("{:.4g}M", n / 1e6);
        if (n >= 1e4) return fmt::format("{:.4g}K", n / 1e3);
        return fmt::format("{:g}", std::round(n * 100) / 100);
    }

    double starsFor(int index) {
        if (kFaces[index].stars > 0) return kFaces[index].stars;
        return static_cast<double>(Mod::get()->getSettingValue<int64_t>("god-stars"));
    }

    CCSprite* faceSprite(int index) {
        auto name = fmt::format("{}/{}.png", Mod::get()->getID(), kFaces[index].file);
        return CCSprite::create(name.c_str());
    }

    // GD's own stars, hidden only while ours are showing.
    void setHidden(CCNode* node, bool hide) {
        if (!node) return;
        if (hide && node->isVisible()) {
            node->setVisible(false);
            node->setUserFlag("hidden-by-fan"_spr, true);
        }
        else if (!hide && node->getUserFlag("hidden-by-fan"_spr)) {
            node->setVisible(true);
            node->setUserFlag("hidden-by-fan"_spr, false);
        }
    }

    // Each face has its own star amount. Display only.
    CCNode* fanStars(int index) {
        auto name = fmt::format("{}/god_star.png", Mod::get()->getID());
        auto star = CCSprite::create(name.c_str());
        if (!star) return nullptr;
        auto amount = shortNumber(starsFor(index));
        auto label = CCLabelBMFont::create(amount.c_str(), "bigFont.fnt");
        label->limitLabelWidth(40.f, 0.35f, 0.1f);
        star->setScale(11.f / star->getContentSize().width);
        float width = label->getScaledContentSize().width + 13.f;
        auto row = CCNode::create();
        label->setAnchorPoint({0.f, 0.5f});
        label->setPosition({-width / 2, 0.f});
        star->setPosition({width / 2 - 5.5f, 0.f});
        row->addChild(label);
        row->addChild(star);
        return row;
    }

    // Draws the pick on top of GD's face. GD's own face is only made
    // transparent, so the featured and epic rings around it stay.
    void applyFace(CCSprite* original, int levelID, bool demon, CCNode* gdStar, CCNode* gdAmount) {
        if (!original) return;
        if (auto old = original->getChildByID("fan-stars"_spr)) old->removeFromParent();
        setHidden(gdStar, false);
        setHidden(gdAmount, false);
        if (auto old = original->getChildByID("fan-face"_spr)) {
            old->removeFromParent();
            original->setOpacity(255);
        }
        int index = chosenFace(levelID);
        bool picked = index >= 0;
        // Every other online level, unless "GD face" was chosen for it.
        if (!picked && levelID > 0 && Mod::get()->getSettingValue<bool>("auto-faces")
            && Mod::get()->getSavedValue<std::string>(key(levelID)) != "none") {
            index = autoFaceIndex(levelID, demon);
        }
        if (index < 0) return;
        auto face = faceSprite(index);
        if (!face) return;  // missing image: keep GD's face
        // So default faces are listed and counted once you have seen them.
        // Automatic faces are not counted, or scrolling would add up stars.
        if (picked) rememberLevel(levelID, true);

        auto size = original->getContentSize();
        auto own = face->getContentSize();
        face->setScale(size.width * 1.05f / std::max(own.width, own.height));
        // Some frames have the difficulty's name under the face.
        float y = size.height > size.width * 1.1f
            ? size.height - size.width / 2 : size.height / 2;
        face->setPosition({size.width / 2, y});
        face->setID("fan-face"_spr);
        original->setOpacity(0);
        original->addChild(face, 10);

        if (auto row = fanStars(index)) {
            row->setPosition({size.width / 2, -6.f});
            row->setID("fan-stars"_spr);
            original->addChild(row, 11);
            setHidden(gdStar, true);
            setHidden(gdAmount, true);
        }
    }

    class FacePopup : public geode::Popup {
    public:
        static FacePopup* create(int levelID, Function<void()> onChange) {
            auto popup = new FacePopup();
            popup->m_levelID = levelID;
            popup->m_onChange = std::move(onChange);
            if (popup->init()) {
                popup->autorelease();
                return popup;
            }
            delete popup;
            return nullptr;
        }

    protected:
        int m_levelID = 0;
        int m_page = 0;
        Function<void()> m_onChange;
        CCMenu* m_grid = nullptr;
        CCLabelBMFont* m_pageLabel = nullptr;

        bool init() {
            if (!Popup::init(400.f, 280.f)) return false;
            this->setTitle(m_levelID > 0 ? "Choose a face" : "Fan difficulties");
            m_page = std::max(0, chosenFace(m_levelID)) / kPerPage;

            m_grid = CCMenu::create();
            m_grid->setPosition({0, 0});
            m_mainLayer->addChild(m_grid);
            m_pageLabel = CCLabelBMFont::create("", "goldFont.fnt");
            m_pageLabel->setScale(0.5f);
            m_pageLabel->setPosition({200.f, 45.f});
            m_mainLayer->addChild(m_pageLabel);

            this->addText("<", menu_selector(FacePopup::onPrevious), 130.f);
            this->addText(">", menu_selector(FacePopup::onNext), 270.f);
            if (m_levelID > 0) {
                auto reset = ButtonSprite::create("GD face");
                reset->setScale(0.55f);
                auto button = CCMenuItemSpriteExtra::create(
                    reset, this, menu_selector(FacePopup::onReset));
                m_buttonMenu->addChildAtPosition(
                    button, geode::Anchor::BottomLeft, ccp(345.f, 45.f));
            }

            this->fill();
            return true;
        }

        void addText(char const* label, SEL_MenuHandler handler, float x) {
            auto sprite = ButtonSprite::create(label);
            sprite->setScale(0.55f);
            auto button = CCMenuItemSpriteExtra::create(sprite, this, handler);
            m_buttonMenu->addChildAtPosition(button, geode::Anchor::BottomLeft, ccp(x, 45.f));
        }

        // Only the current page is loaded, to keep memory low on phones.
        void fill() {
            m_grid->removeAllChildren();
            int pages = (kCount + kPerPage - 1) / kPerPage;
            m_page = (m_page + pages) % pages;
            for (int i = 0; i < kPerPage; ++i) {
                int index = m_page * kPerPage + i;
                if (index >= kCount) break;
                auto face = faceSprite(index);
                if (!face) continue;
                auto own = face->getContentSize();
                face->setScale(38.f / std::max(own.width, own.height));
                auto button = CCMenuItemSpriteExtra::create(
                    face, this, menu_selector(FacePopup::onPick));
                button->setTag(index);
                button->setPosition({
                    75.f + 50.f * (i % kColumns), 222.f - 46.f * (i / kColumns)});
                m_grid->addChild(button);
            }
            m_pageLabel->setString(fmt::format("{}/{}", m_page + 1, pages).c_str());
        }

        void onPrevious(CCObject*) { --m_page; this->fill(); }
        void onNext(CCObject*) { ++m_page; this->fill(); }

        void choose(std::string const& file, char const* message) {
            Mod::get()->setSavedValue<std::string>(key(m_levelID), file);
            rememberLevel(m_levelID, file != "none");
            m_onChange();
            Notification::create(message)->show();
            this->onClose(nullptr);
        }

        // From the search screen: open the levels you gave this face.
        void showLevels(int index) {
            std::string ids;
            int count = 0;
            for (int id : facedLevels()) {
                if (chosenFace(id) != index) continue;
                if (count++ == 100) break;
                if (!ids.empty()) ids += ",";
                ids += std::to_string(id);
            }
            if (ids.empty()) {
                Notification::create(fmt::format(
                    "{}: no levels yet", kFaces[index].name))->show();
                return;
            }
            auto search = GJSearchObject::create(SearchType::MapPackOnClick, ids);
            this->onClose(nullptr);
            CCDirector::get()->pushScene(
                CCTransitionFade::create(0.5f, LevelBrowserLayer::scene(search)));
        }

        void onPick(CCObject* sender) {
            if (m_levelID <= 0) {
                this->showLevels(sender->getTag());
                return;
            }
            auto const& face = kFaces[sender->getTag()];
            this->choose(face.file, face.name);
        }
        void onReset(CCObject*) { this->choose("none", "Using GD's face"); }
    };
}

class $modify(FaceInfoLayer, LevelInfoLayer) {
    // Run after Node IDs has named the menus.
    static void onModify(auto& self) {
        if (!self.setHookPriorityAfterPost("LevelInfoLayer::init", "geode.node-ids")) {
            log::warn("Could not set hook priority");
        }
    }

    bool init(GJGameLevel* level, bool challenge) {
        if (!LevelInfoLayer::init(level, challenge)) return false;
        this->showFace();

        if (m_level && m_level->m_levelID.value() > 0) {
            if (auto menu = this->getChildByID("left-side-menu")) {
                auto sprite = ButtonSprite::create("Face");
                sprite->setScale(0.6f);
                auto button = CCMenuItemSpriteExtra::create(
                    sprite, this, menu_selector(FaceInfoLayer::onChooseFace));
                button->setID("face-button"_spr);
                menu->addChild(button);
                menu->updateLayout();
            }
        }
        return true;
    }

    void updateLabelValues() {
        LevelInfoLayer::updateLabelValues();
        this->showFace();
    }

    void showFace() {
        if (!m_level) return;
        applyFace(m_difficultySprite, m_level->m_levelID.value(),
            m_level->m_stars.value() >= 10, m_starsIcon, m_starsLabel);
    }

    void onChooseFace(CCObject*) {
        FacePopup::create(m_level->m_levelID.value(), [self = Ref(this)] {
            self->showFace();
        })->show();
    }
};

class $modify(FaceLevelCell, LevelCell) {
    static void onModify(auto& self) {
        if (!self.setHookPriorityAfterPost("LevelCell::loadCustomLevelCell", "geode.node-ids")) {
            log::warn("Could not set hook priority");
        }
    }

    void loadCustomLevelCell() {
        LevelCell::loadCustomLevelCell();
        if (!m_level || !m_mainLayer) return;
        auto sprite = typeinfo_cast<CCSprite*>(
            m_mainLayer->getChildByIDRecursive("difficulty-sprite"));
        applyFace(sprite, m_level->m_levelID.value(), m_level->m_stars.value() >= 10,
            m_mainLayer->getChildByIDRecursive("stars-icon"),
            m_mainLayer->getChildByIDRecursive("stars-label"));
    }
};

// The "?" beside Auto in the difficulty filters.
class $modify(FaceSearchLayer, LevelSearchLayer) {
    static void onModify(auto& self) {
        if (!self.setHookPriorityAfterPost("LevelSearchLayer::init", "geode.node-ids")) {
            log::warn("Could not set hook priority");
        }
    }

    bool init(int type) {
        if (!LevelSearchLayer::init(type)) return false;
        auto autoButton = this->getChildByIDRecursive("auto-filter-button");
        if (!autoButton || !autoButton->getParent()) return true;

        // Its own menu, so GD's filter code never sees the button.
        auto where = this->convertToNodeSpace(
            autoButton->getParent()->convertToWorldSpace(autoButton->getPosition()));
        auto sprite = ButtonSprite::create("?");
        sprite->setScale(0.6f);
        auto button = CCMenuItemSpriteExtra::create(
            sprite, this, menu_selector(FaceSearchLayer::onFanFaces));
        button->setPosition({where.x + 36.f, where.y});
        auto menu = CCMenu::create();
        menu->setPosition({0, 0});
        menu->setID("fan-faces-menu"_spr);
        menu->addChild(button);
        this->addChild(menu, 10);
        return true;
    }

    void onFanFaces(CCObject*) {
        FacePopup::create(0, [] {})->show();
    }
};

// Your fan stars in the icon kit, in the column made by Stats Display API.
class $modify(FaceGarageLayer, GJGarageLayer) {
    static void onModify(auto& self) {
        if (!self.setHookPriorityAfterPost("GJGarageLayer::init", "capeling.garage-stats-menu")) {
            log::warn("Could not set hook priority");
        }
    }

    bool init() {
        if (!GJGarageLayer::init()) return false;
        auto stats = this->getChildByID("capeling.garage-stats-menu/stats-menu");
        auto icon = CCSprite::create(
            fmt::format("{}/god_star.png", Mod::get()->getID()).c_str());
        if (!stats || !icon) return true;

        double total = 0;
        for (int id : facedLevels()) {
            auto face = chosenFace(id);
            if (face >= 0) total += starsFor(face);
        }

        auto item = CCMenu::create();
        item->setContentSize({0.f, 0.f});
        item->setID("fan-stars-container"_spr);
        icon->setScale(13.f / icon->getContentSize().width);
        icon->setPosition({0.f, 0.f});
        item->addChild(icon);
        auto label = CCLabelBMFont::create(
            shortNumber(total).c_str(), "bigFont.fnt");
        label->setScale(0.34f);
        label->setAnchorPoint({1.f, 0.5f});
        label->setPosition({-12.f, 0.5f});
        item->addChild(label);
        stats->addChild(item);
        stats->updateLayout();
        return true;
    }
};
