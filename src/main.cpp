#include <Geode/Geode.hpp>
#include <Geode/modify/LevelCell.hpp>
#include <Geode/modify/LevelInfoLayer.hpp>
#include <algorithm>
#include <iterator>
#include <string>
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
        for (int i = 0; i < kCount; ++i) {
            if (saved == kFaces[i].file) return i;
        }
        return -1;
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

    // The God face brings its own star and amount. Display only.
    CCNode* godStars() {
        auto name = fmt::format("{}/god_star.png", Mod::get()->getID());
        auto star = CCSprite::create(name.c_str());
        if (!star) return nullptr;
        auto amount = Mod::get()->getSettingValue<std::string>("god-stars");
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
    void applyFace(CCSprite* original, int levelID, CCNode* gdStar, CCNode* gdAmount) {
        if (!original) return;
        if (auto old = original->getChildByID("god-stars"_spr)) old->removeFromParent();
        setHidden(gdStar, false);
        setHidden(gdAmount, false);
        if (auto old = original->getChildByID("fan-face"_spr)) {
            old->removeFromParent();
            original->setOpacity(255);
        }
        int index = chosenFace(levelID);
        if (index < 0) return;
        auto face = faceSprite(index);
        if (!face) return;  // missing image: keep GD's face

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

        if (std::string(kFaces[index].file) != "f_orig_god") return;
        if (auto row = godStars()) {
            row->setPosition({size.width / 2, -6.f});
            row->setID("god-stars"_spr);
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
            this->setTitle("Choose a face");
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
            auto reset = ButtonSprite::create("GD face");
            reset->setScale(0.55f);
            auto button = CCMenuItemSpriteExtra::create(
                reset, this, menu_selector(FacePopup::onReset));
            m_buttonMenu->addChildAtPosition(button, geode::Anchor::BottomLeft, ccp(345.f, 45.f));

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
            m_onChange();
            Notification::create(message)->show();
            this->onClose(nullptr);
        }

        void onPick(CCObject* sender) {
            auto const& face = kFaces[sender->getTag()];
            this->choose(face.file, face.name);
        }
        void onReset(CCObject*) { this->choose("", "Using GD's face"); }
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
        applyFace(m_difficultySprite, m_level->m_levelID.value(), m_starsIcon, m_starsLabel);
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
        applyFace(sprite, m_level->m_levelID.value(),
            m_mainLayer->getChildByIDRecursive("stars-icon"),
            m_mainLayer->getChildByIDRecursive("stars-label"));
    }
};
