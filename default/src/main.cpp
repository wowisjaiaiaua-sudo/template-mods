#include <Geode/Geode.hpp>
#include <Geode/modify/GJBaseGameLayer.hpp>
#include <Geode/modify/LevelTools.hpp>

using namespace geode::prelude;

// Sets the main level's length property to Platformer (5)
class $modify(MyLevelTools, LevelTools) {
    static GJGameLevel* getLevel(int id, bool noString) {
        auto level = LevelTools::getLevel(id, noString);
        if (level) {
            level->m_levelLength = 5;
        }
        return level;
    }
};

// Forces Platformer physics and controls when loading a Main Level
class $modify(MyGJBaseGameLayer, GJBaseGameLayer) {
    void loadLevelSettings() {
        if (m_level && m_level->m_levelType == GJLevelType::Main && m_levelSettings) {
            m_levelSettings->m_platformerMode = true;
        }
        GJBaseGameLayer::loadLevelSettings();
    }
};
