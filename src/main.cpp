#include <Geode/Geode.hpp>
#include <Geode/modify/CurrencyRewardLayer.hpp>
#include <Geode/modify/EndLevelLayer.hpp>
#include <Geode/modify/GJGarageLayer.hpp>
#include <Geode/modify/LevelBrowserLayer.hpp>
#include <Geode/modify/LevelCell.hpp>
#include <Geode/modify/LevelInfoLayer.hpp>
#include <Geode/modify/LevelSearchLayer.hpp>
#include <Geode/modify/ProfilePage.hpp>
#include <Geode/ui/ScrollLayer.hpp>
#include <Geode/ui/Scrollbar.hpp>
#include <algorithm>
#include <map>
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
    constexpr float kRowHeight = 46.f;

    std::string key(int levelID) { return "face-" + std::to_string(levelID); }

    // Set on levels linked by the "?" screen, so their stars are not counted.
    std::string linkedKey(int levelID) { return "linked2-" + std::to_string(levelID); }

    // The saved face for a level, as an index into kFaces, or -1.
    // The file name is saved, so adding faces later does not shift picks.
    int chosenFace(int levelID) {
        if (levelID <= 0) return -1;
        auto saved = Mod::get()->getSavedValue<std::string>(key(levelID));
        // Links made by version 0.20 and 0.21 ignored the level's difficulty.
        if (Mod::get()->getSavedValue<bool>("linked-" + std::to_string(levelID))) {
            saved.clear();
        }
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
        return fmt::format("{:g}", std::round(n * 1000) / 1000);
    }

    // AcUtO's amount is unknown: it shows as -?? and counts as nothing.
    bool unknownStars(int index) {
        return std::string(kFaces[index].file) == "f_orig_acuto";
    }

    double starsFor(int index) {
        // A plain 0 in the list means God, so Buggy Auto is handled here.
        if (std::string_view(kFaces[index].file).substr(0, 8) == "f_hyper_") return 0;
        if (unknownStars(index)
            || std::string(kFaces[index].file) == "f_orig_buggy_auto") return 0;
        if (kFaces[index].stars != 0) return kFaces[index].stars;
        return static_cast<double>(Mod::get()->getSettingValue<int64_t>("god-stars-top20"));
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
        auto amount = unknownStars(index) ? std::string("-??") : shortNumber(starsFor(index));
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

    // Saves the face of a level known by name, unless something was picked.
    void claimByName(GJGameLevel* level) {
        int id = level->m_levelID.value();
        if (id <= 0 || !Mod::get()->getSavedValue<std::string>(key(id)).empty()) return;
        std::string name = level->m_levelName;
        std::string creator = level->m_creatorName;
        if (auto file = namedFace(name, creator)) {
            Mod::get()->setSavedValue<std::string>(key(id), file);
        }
        // A face linked by ID wins over a guess from the name.
        else if (std::ranges::any_of(kDefaultFaces,
            [id](auto const& entry) { return entry.levelID == id; })) return;
        else if (level->m_stars.value() <= 0 && silentLevel(name)) {
            Mod::get()->setSavedValue<std::string>(key(id), "f_orig_silent");
        }
        else if (auto angel = angelFace(name); angel && level->m_stars.value() <= 0) {
            Mod::get()->setSavedValue<std::string>(key(id), angel);
        }
    }

    // Matches faceTier in Faces.hpp. GD stores 6 for extreme demons.
    int levelTier(GJGameLevel* level) {
        if (level->m_stars.value() < 10) return 0;
        return level->m_demonDifficulty == 6 ? 2 : 1;
    }

    // A point of another node, in this node's space.
    CCPoint pointIn(CCNode* space, CCNode* node) {
        return space->convertToNodeSpace(
            node->getParent()->convertToWorldSpace(node->getPosition()));
    }

    // How wide the round part of every face is, in GD's points. Decorations
    // such as horns and spikes stick out past it.
    constexpr float kFaceWidth = 34.f;

    // The face a level shows, or -1 for GD's own.
    int faceFor(int levelID, int levelStars, int tier, bool& picked) {
        int index = chosenFace(levelID);
        // A demon or auto face picked before a level was rated waits until it is.
        // Faces made for one level stay on that level.
        if (index >= 0 && levelStars <= 0 && ratedOnly(kFaces[index])) {
            bool own = false;
            for (auto const& entry : kDefaultFaces) {
                if (entry.levelID == levelID
                    && std::string_view(entry.file) == kFaces[index].file) own = true;
            }
            if (!own) index = -1;
        }
        picked = index >= 0;
        // Every other online level, unless "GD face" was chosen for it.
        if (!picked && levelID > 0 && Mod::get()->getSettingValue<bool>("auto-faces")
            && Mod::get()->getSavedValue<std::string>(key(levelID)) != "none") {
            if (levelStars <= 0) {
                index = Mod::get()->getSettingValue<bool>("unrated-faces")
                    ? autoFaceIndex(levelID, 0, true) : unratedFaceIndex();
            }
            else if (levelStars == 1) index = oneStarFaceIndex();
            else index = autoFaceIndex(levelID, tier);
        }
        return index;
    }

    // What a beaten level adds to your counters on top of GD's own stars.
    // Only the numbers you see change: GD's saved stats are never touched.
    void earn(GJGameLevel* level) {
        int id = level->m_levelID.value();
        int stars = level->m_stars.value();
        if (id <= 0 || stars <= 0) return;
        claimByName(level);
        bool picked = false;
        int index = faceFor(id, stars, levelTier(level), picked);

        auto ids = Mod::get()->getSavedValue<std::vector<int>>("earned-levels");
        bool listed = std::find(ids.begin(), ids.end(), id) != ids.end();
        if (index < 0) {  // "GD face": back to GD's normal amount
            if (listed) {
                std::erase(ids, id);
                Mod::get()->setSavedValue<std::vector<int>>("earned-levels", ids);
            }
            return;
        }

        // Keep this face, so adding faces later does not change the total.
        if (Mod::get()->getSavedValue<std::string>(key(id)) != kFaces[index].file) {
            Mod::get()->setSavedValue<std::string>(key(id), kFaces[index].file);
            Mod::get()->setSavedValue<bool>(linkedKey(id), false);
            rememberLevel(id, true);
        }
        // AcUtO's amount is unknown, so the level then adds nothing at all.
        double shown = unknownStars(index) ? 0.0 : starsFor(index);
        Mod::get()->setSavedValue<double>("bonus-" + std::to_string(id), shown - stars);
        // Platformer levels give moons.
        Mod::get()->setSavedValue<bool>(
            "moon-" + std::to_string(id), level->m_levelLength == 5);
        if (!listed) {
            ids.push_back(id);
            Mod::get()->setSavedValue<std::vector<int>>("earned-levels", ids);
        }
    }

    double earnedBonus(bool moons) {
        double total = 0;
        for (int id : Mod::get()->getSavedValue<std::vector<int>>("earned-levels")) {
            if (Mod::get()->getSavedValue<bool>("moon-" + std::to_string(id)) != moons) continue;
            total += Mod::get()->getSavedValue<double>("bonus-" + std::to_string(id));
        }
        return total;
    }

    // Adds the bonus to a counter that shows one of your own totals.
    void addBonus(CCNode* root, char const* id, bool moons) {
        auto label = typeinfo_cast<CCLabelBMFont*>(root->getChildByIDRecursive(id));
        double bonus = earnedBonus(moons);
        if (!label || bonus == 0) return;
        auto real = geode::utils::numFromString<int>(label->getString());
        if (!real.isOk()) return;  // not a plain number: leave it alone
        double total = std::round((real.unwrap() + bonus) * 1000) / 1000;
        auto text = std::abs(total) >= 1e7 ? shortNumber(total) : fmt::format("{}", total);
        label->setString(text.c_str());
    }

    // Decimal numbers are not shown: "2.45 Natural" and "Neutral 3,3" lose theirs.
    std::string shownName(std::string_view name) {
        auto isNumber = [](std::string_view word) {
            return word.find_first_not_of("0123456789.,") == std::string_view::npos
                && word.find_first_of(".,") != std::string_view::npos;
        };
        auto first = name.find(' ');
        if (first != std::string_view::npos && isNumber(name.substr(0, first))) {
            name.remove_prefix(first + 1);
        }
        auto last = name.rfind(' ');
        if (last != std::string_view::npos && isNumber(name.substr(last + 1))) {
            name = name.substr(0, last);
        }
        return std::string(name);
    }

    // Draws the pick on top of GD's face. GD's own face is only made
    // transparent, so the featured and epic rings around it stay.
    void applyFace(CCSprite* original, int levelID, int levelStars, int tier, CCNode* root,
                   CCNode* gdStar, CCNode* gdAmount, bool levelPage = false) {
        if (!original) return;
        if (auto old = original->getChildByID("fan-stars"_spr)) old->removeFromParent();
        if (auto old = original->getChildByID("fan-name"_spr)) old->removeFromParent();
        setHidden(gdStar, false);
        setHidden(gdAmount, false);
        if (auto old = original->getChildByID("fan-face"_spr)) {
            old->removeFromParent();
            original->setOpacity(255);
        }
        // Put back coins that an earlier call moved down.
        std::vector<CCNode*> coins;
        for (int i = 1; root && i <= 3; ++i) {
            auto coin = root->getChildByIDRecursive(fmt::format("coin-icon-{}", i));
            if (!coin || !coin->getParent() || !coin->isVisible()) continue;
            if (auto was = typeinfo_cast<CCFloat*>(coin->getUserObject("coin-y"_spr))) {
                coin->setPositionY(was->getValue());
            }
            coins.push_back(coin);
        }
        bool picked = false;
        int index = faceFor(levelID, levelStars, tier, picked);
        if (index < 0) return;
        auto face = faceSprite(index);
        if (!face) return;  // missing image: keep GD's face
        // So default faces are listed and counted once you have seen them.
        // Automatic faces are not counted, or scrolling would add up stars.
        if (picked) rememberLevel(levelID, true);
        // Unrated levels are left out of the icon kit's star total.
        if (levelID > 0) {
            Mod::get()->setSavedValue<bool>(
                "unrated-" + std::to_string(levelID), levelStars <= 0);
        }

        auto size = original->getContentSize();
        float width = std::min(kFaceWidth, original->getContentSize().width);
        // The body is 180 px of each 300 px image.
        face->setScale(width * 300.f / 180.f / face->getContentSize().width);
        // Some frames have the difficulty's name under the face.
        float y = size.height > size.width * 1.1f
            ? size.height - size.width / 2 : size.height / 2;
        float x = size.width / 2;
        face->setPosition({x, y});
        face->setID("fan-face"_spr);
        original->setOpacity(0);
        original->addChild(face, 10);

        // Same order as the level page: face, name, stars, coins.
        auto text = shownName(kFaces[index].name);
        // Like GD, "Demon" goes on its own line on the level page.
        if (levelPage && text.ends_with(" Demon")) text[text.size() - 6] = '\n';
        auto name = CCLabelBMFont::create(text.c_str(), "bigFont.fnt");
        name->setAlignment(kCCTextAlignmentCenter);
        // Same letter size as GD's "Insane", which is 1.26 faces wide. Long
        // names shrink so they stay inside the list.
        auto like = CCLabelBMFont::create("Insane", "bigFont.fnt");
        float scale = width * 1.26f / like->getContentSize().width;
        name->limitLabelWidth(width * 1.6f, scale, 0.1f);
        name->setAnchorPoint({0.5f, 1.f});
        float nameTop = y - width / 2 - 1.f;
        // The lowest point taken so far; the next thing goes under it.
        float used = nameTop - name->getScaledContentSize().height;
        // The name belongs to the face picture, so the two cannot drift apart.
        float faceScale = face->getScale();
        auto picture = face->getContentSize();
        name->setScale(name->getScale() / faceScale);
        name->setPosition({picture.width / 2, picture.height / 2 + (nameTop - y) / faceScale});
        name->setID("fan-name"_spr);
        face->addChild(name, 11);

        // Unrated levels never show stars, like GD.
        CCNode* row = levelStars > 0 ? fanStars(index) : nullptr;
        if (row) {
            // GD's spot, or lower if the name needs the room.
            float starY = used - 5.f;
            if (gdStar && gdStar->getParent() && gdStar->isVisible()) {
                starY = std::min(starY, pointIn(original, gdStar).y);
            }
            row->setPosition({x, starY});
            row->setID("fan-stars"_spr);
            original->addChild(row, 11);
            setHidden(gdStar, true);
            setHidden(gdAmount, true);
            used = starY - 5.f;
        }

        // Coins move down only as far as needed to stay under all of that.
        float drop = 0.f;
        for (auto coin : coins) {
            auto at = pointIn(original, coin);
            if (std::abs(at.x - x) > width || at.y >= y) continue;
            float top = at.y + coin->getScaledContentSize().height / 2;
            drop = std::max(drop, top - used);
        }
        if (drop <= 0.f) return;
        for (auto coin : coins) {
            // How far "drop" is in the coin's own space.
            auto parent = coin->getParent();
            auto from = parent->convertToNodeSpace(original->convertToWorldSpace({0.f, 0.f}));
            auto to = parent->convertToNodeSpace(original->convertToWorldSpace({0.f, drop}));
            coin->setUserObject("coin-y"_spr, CCFloat::create(coin->getPositionY()));
            coin->setPositionY(coin->getPositionY() - (to.y - from.y));
        }
    }

    class FacePopup : public geode::Popup {
    public:
        static FacePopup* create(int levelID, Function<void()> onChange, bool unrated = false) {
            auto popup = new FacePopup();
            popup->m_unrated = unrated;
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
        bool m_unrated = false;
        Function<void()> m_onChange;
        CCMenu* m_grid = nullptr;
        geode::ScrollLayer* m_scroll = nullptr;
        // Buttons that exist right now, by face index.
        std::map<int, CCMenuItemSpriteExtra*> m_shown;

        bool init() {
            if (!Popup::init(400.f, 280.f)) return false;
            this->setTitle(m_levelID > 0 ? "Choose a face" : "Fan difficulties");
            float const width = 310.f, height = 183.f;
            int rows = (kCount + kColumns - 1) / kColumns;
            float full = std::max(height, rows * kRowHeight);

            m_scroll = geode::ScrollLayer::create(CCSize{width, height});
            // ScrollLayer is anchored at its centre.
            m_scroll->setPosition({200.f, 153.f});
            m_scroll->setStealingTouches(true);
            m_scroll->m_contentLayer->setContentSize({width, full});
            m_mainLayer->addChild(m_scroll);

            // One menu for every button, so touch priority stays right.
            m_grid = CCMenu::create();
            m_grid->setPosition({0, 0});
            m_grid->setContentSize({width, full});
            m_scroll->m_contentLayer->addChild(m_grid);

            // There are hundreds of faces, so give a bar to jump with.
            auto bar = geode::Scrollbar::create(m_scroll);
            bar->setPosition({366.f, 153.f});
            m_mainLayer->addChild(bar);

            if (m_levelID > 0) {
                auto reset = ButtonSprite::create("GD face");
                reset->setScale(0.55f);
                auto button = CCMenuItemSpriteExtra::create(
                    reset, this, menu_selector(FacePopup::onReset));
                m_buttonMenu->addChildAtPosition(
                    button, geode::Anchor::BottomLeft, ccp(345.f, 45.f));
            }

            // Open on the level's current face, or at the top.
            int current = std::max(0, chosenFace(m_levelID));
            m_scroll->scrollToFromTop((current / kColumns) * kRowHeight);
            this->updateRows(0.f);
            this->schedule(schedule_selector(FacePopup::updateRows));
            return true;
        }

        // Only the rows on screen exist, to keep memory low on phones.
        void updateRows(float) {
            float const view = m_scroll->getContentHeight();
            float const full = m_scroll->m_contentLayer->getContentHeight();
            float top = std::max(0.f, m_scroll->getScrollFromTop());
            int first = static_cast<int>(top / kRowHeight) * kColumns;
            int last = std::min(kCount,
                (static_cast<int>((top + view) / kRowHeight) + 1) * kColumns);

            for (auto it = m_shown.begin(); it != m_shown.end();) {
                if (it->first >= first && it->first < last) {
                    ++it;
                    continue;
                }
                it->second->removeFromParent();
                auto name = fmt::format("{}/{}.png", Mod::get()->getID(), kFaces[it->first].file);
                CCTextureCache::sharedTextureCache()->removeTextureForKey(name.c_str());
                it = m_shown.erase(it);
            }

            for (int index = first; index < last; ++index) {
                float y = full - kRowHeight * (index / kColumns + 0.5f);
                auto found = m_shown.find(index);
                if (found == m_shown.end()) {
                    auto face = faceSprite(index);
                    if (!face) continue;
                    auto own = face->getContentSize();
                    face->setScale(38.f / std::max(own.width, own.height));
                    auto button = CCMenuItemSpriteExtra::create(
                        face, this, menu_selector(FacePopup::onPick));
                    button->setTag(index);
                    button->setPosition({30.f + 50.f * (index % kColumns), y});
                    m_grid->addChild(button);
                    found = m_shown.emplace(index, button).first;
                }
                // A row that is mostly scrolled away cannot be tapped.
                float onScreen = y - (full - view - top);
                found->second->setEnabled(onScreen > 0.f && onScreen < view);
            }
        }

        void choose(std::string const& file, char const* message) {
            Mod::get()->setSavedValue<std::string>(key(m_levelID), file);
            Mod::get()->setSavedValue<bool>(linkedKey(m_levelID), false);
            Mod::get()->setSavedValue<bool>("linked-" + std::to_string(m_levelID), false);
            rememberLevel(m_levelID, file != "none");
            m_onChange();
            Notification::create(message)->show();
            this->onClose(nullptr);
        }

        void openSearch(GJSearchObject* search) {
            this->onClose(nullptr);
            CCDirector::get()->pushScene(
                CCTransitionFade::create(0.5f, LevelBrowserLayer::scene(search)));
        }

        // From the search screen: every face leads to levels.
        void showLevels(int index) {
            std::vector<int> levels = facedLevels();
            // Only this face's own links: the full table is thousands long.
            for (auto const& entry : kDefaultFaces) {
                if (std::string_view(entry.file) == kFaces[index].file) {
                    levels.push_back(entry.levelID);
                }
            }

            std::string ids;
            std::vector<int> added;
            for (int id : levels) {
                if (added.size() == 100) break;
                if (chosenFace(id) != index) continue;
                if (std::find(added.begin(), added.end(), id) != added.end()) continue;
                added.push_back(id);
                if (!ids.empty()) ids += ",";
                ids += std::to_string(id);
            }
            if (!ids.empty()) {
                // MapPackOnClick (type 10) drops unrated levels, which is
                // every impossible one. Type19 takes the same list without that.
                this->openSearch(GJSearchObject::create(SearchType::Type19, ids));
                return;
            }

            auto const& face = kFaces[index];
            if (index == unratedFaceIndex()) {
                this->openSearch(GJSearchObject::create(SearchType::Recent));
                return;
            }
            // Auto levels already have this face, so there is nothing to link.
            if (index == oneStarFaceIndex()) {
                auto search = GJSearchObject::create(SearchType::Search);
                search->m_starFilter = true;
                search->m_difficulty = "-3";
                this->openSearch(search);
                return;
            }
            for (auto const& entry : kNamedFaces) {
                if (std::string(entry.file) == face.file) {
                    this->openSearch(GJSearchObject::create(SearchType::Search, entry.level));
                    return;
                }
            }

            // No levels yet: show rated levels and link them as they load.
            auto search = GJSearchObject::create(SearchType::Search);
            search->m_starFilter = true;
            search->m_difficulty = faceTier(face) > 0 ? "-2" : "1,2,3,4,5";
            // The server's demon filter counts 1 = easy up to 5 = extreme.
            if (faceTier(face) == 2) {
                search->m_demonFilter = static_cast<GJDifficulty>(5);
            }
            search->m_page = linkPage(index);
            search->setUserObject("link-face"_spr, CCString::create(face.file));
            this->openSearch(search);
        }

        void onPick(CCObject* sender) {
            if (m_levelID <= 0) {
                this->showLevels(sender->getTag());
                return;
            }
            auto const& face = kFaces[sender->getTag()];
            if (m_unrated && ratedOnly(face)) {
                Notification::create("Demon and Auto faces are for rated levels only")->show();
                return;
            }
            this->choose(face.file, shownName(face.name).c_str());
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
        claimByName(m_level);
        if (m_level->m_normalPercent.value() >= 100) earn(m_level);
        applyFace(m_difficultySprite, m_level->m_levelID.value(),
            m_level->m_stars.value(), levelTier(m_level), this,
            m_starsIcon, m_starsLabel, true);
    }

    void onChooseFace(CCObject*) {
        FacePopup::create(m_level->m_levelID.value(), [self = Ref(this)] {
            self->showFace();
        }, m_level->m_stars.value() <= 0)->show();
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
        claimByName(m_level);
        if (m_level->m_normalPercent.value() >= 100) earn(m_level);
        applyFace(sprite, m_level->m_levelID.value(), m_level->m_stars.value(),
            levelTier(m_level),
            m_mainLayer,
            m_mainLayer->getChildByIDRecursive("stars-icon"),
            m_mainLayer->getChildByIDRecursive("stars-label"));
    }
};

// The reward on the level complete screen shows the face's amount. It is
// only what you see: GD still gives, and saves, its normal stars.
// A face with a negative amount must not show GD's stars flying into the counter.
class $modify(FaceReward, CurrencyRewardLayer) {
    bool init(int orbs, int stars, int moons, int diamonds, CurrencySpriteType demonKey,
              int keyCount, CurrencySpriteType shardType, int shardsCount,
              cocos2d::CCPoint position, CurrencyRewardType rewardType, float yOffset,
              float time) {
        auto play = PlayLayer::get();
        if ((stars > 0 || moons > 0) && play && play->m_level) {
            auto level = play->m_level;
            claimByName(level);
            bool picked = false;
            int index = faceFor(level->m_levelID.value(), level->m_stars.value(),
                                levelTier(level), picked);
            if (index >= 0 && !unknownStars(index) && starsFor(index) < 0) {
                stars = 0;
                moons = 0;
            }
        }
        return CurrencyRewardLayer::init(orbs, stars, moons, diamonds, demonKey, keyCount,
            shardType, shardsCount, position, rewardType, yOffset, time);
    }
};

class $modify(FaceEndLayer, EndLevelLayer) {
    static void onModify(auto& self) {
        if (!self.setHookPriorityAfterPost("EndLevelLayer::showLayer", "geode.node-ids")) {
            log::warn("Could not set hook priority");
        }
    }

    void showLayer(bool instant) {
        EndLevelLayer::showLayer(instant);
        if (!m_playLayer || !m_playLayer->m_level || !m_mainLayer) return;
        auto level = m_playLayer->m_level;
        int id = level->m_levelID.value();
        int stars = level->m_stars.value();
        if (id <= 0 || stars <= 0) return;

        // Platformer levels reward moons instead of stars.
        auto label = typeinfo_cast<CCLabelBMFont*>(
            m_mainLayer->getChildByIDRecursive("star-label"));
        if (!label) {
            label = typeinfo_cast<CCLabelBMFont*>(
                m_mainLayer->getChildByIDRecursive("moon-label"));
        }
        if (!label) return;  // nothing was rewarded this time

        claimByName(level);
        bool picked = false;
        int index = faceFor(id, stars, levelTier(level), picked);
        if (index < 0) return;

        std::string amount;
        if (unknownStars(index)) amount = "-??";
        else {
            double value = starsFor(index);
            amount = (value < 0 ? "" : "+") + shortNumber(value);
        }
        float width = label->getScaledContentSize().width;
        float scale = label->getScale();
        label->setString(amount.c_str());
        label->limitLabelWidth(std::max(width * 2.f, 50.f), scale, 0.1f);

        earn(level);
    }
};

// Gives the face picked on the "?" screen to the levels it loads. Levels
// that already have a face of their own keep it.
class $modify(FaceBrowserLayer, LevelBrowserLayer) {
    void loadLevelsFinished(CCArray* levels, char const* searchKey, int type) {
        auto link = m_searchObject ? typeinfo_cast<CCString*>(
            m_searchObject->getUserObject("link-face"_spr)) : nullptr;
        int tier = -1;
        for (auto const& face : kFaces) {
            if (link && std::string(face.file) == link->getCString()) tier = faceTier(face);
        }
        if (link && levels) {
            for (auto level : CCArrayExt<GJGameLevel*>(levels)) {
                int id = level->m_levelID.value();
                if (id <= 0) continue;
                // A face an earlier "?" search gave can be replaced, since pages
                // move when faces are added. Picked and beaten levels keep theirs.
                auto earned = Mod::get()->getSavedValue<std::vector<int>>("earned-levels");
                if (chosenFace(id) >= 0
                    && (!Mod::get()->getSavedValue<bool>(linkedKey(id))
                        || std::find(earned.begin(), earned.end(), id) != earned.end())) continue;
                // Only rated levels of the face's own tier.
                if (level->m_stars.value() <= 0 || levelTier(level) != tier) continue;
                if (Mod::get()->getSavedValue<std::string>(key(id)) == "none") continue;
                Mod::get()->setSavedValue<std::string>(key(id), link->getCString());
                Mod::get()->setSavedValue<bool>(linkedKey(id), true);
                Mod::get()->setSavedValue<bool>("linked-" + std::to_string(id), false);
                rememberLevel(id, true);
            }
        }
        // The cells are built in here, so the faces are saved first.
        LevelBrowserLayer::loadLevelsFinished(levels, searchKey, type);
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

// Your star and moon counters in the icon kit include the fan amounts.
class $modify(FaceGarageLayer, GJGarageLayer) {
    static void onModify(auto& self) {
        if (!self.setHookPriorityAfterPost("GJGarageLayer::init", "capeling.garage-stats-menu")) {
            log::warn("Could not set hook priority");
        }
    }

    bool init() {
        if (!GJGarageLayer::init()) return false;
        addBonus(this, "stars-label", false);
        addBonus(this, "moons-label", true);
        if (auto stats = this->getChildByID("capeling.garage-stats-menu/stats-menu")) {
            stats->updateLayout();
        }
        return true;
    }
};

// The same on your own profile. Other players' profiles are left alone.
class $modify(FaceProfilePage, ProfilePage) {
    static void onModify(auto& self) {
        if (!self.setHookPriorityAfterPost("ProfilePage::loadPageFromUserInfo", "geode.node-ids")) {
            log::warn("Could not set hook priority");
        }
    }

    void loadPageFromUserInfo(GJUserScore* score) {
        ProfilePage::loadPageFromUserInfo(score);
        if (!m_ownProfile || !m_mainLayer) return;
        addBonus(m_mainLayer, "stars-label", false);
        addBonus(m_mainLayer, "moons-label", true);
        auto stats = m_mainLayer->getChildByID("stats-menu");
        if (!stats) return;
        for (auto name : {"stars-label", "moons-label"}) {
            auto label = stats->getChildByIDRecursive(name);
            if (label && label->getParent() != stats) {
                label->getParent()->setContentSize(label->getScaledContentSize());
                label->setPositionY(label->getScaledContentSize().height / 2);
            }
        }
        stats->updateLayout();
    }
};
