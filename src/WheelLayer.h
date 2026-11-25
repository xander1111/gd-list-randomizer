#pragma once

#include <Geode/Geode.hpp>

#include "WheelEditMenu/WheelEditMenu.h"
#include "WheelTheme/WheelTheme.h"

using namespace geode::prelude;

class WheelLayer : public CCLayer
{
public:
    PickerWheel* m_pickerWheel = nullptr;

    GJLevelList* m_list;

    explicit WheelLayer(GJLevelList* list, const WheelTheme& theme);

    static WheelLayer* create(GJLevelList* list, const WheelTheme& theme);
    static CCScene* scene(GJLevelList* list, const WheelTheme& theme);

    bool init() override;
    void keyBackClicked() override;

    void updateTheme();

    WheelTheme* getTheme();

private:
    CCMenu* m_wheelAndEditMenu = nullptr;

    WheelEditMenu* m_wheelEditMenu = nullptr;

    bool m_editMenuOpen = false;
    bool m_editMenuMoving = false;

    CCSprite* m_background = nullptr;
    CCSprite* m_leftCornerDeco =  nullptr;
    CCSprite* m_rightCornerDeco = nullptr;

    WheelTheme m_theme;

    void onBack(CCObject*);

    void onEdit(CCObject*);

    void onThemeEdit(CCObject*);

    void generateBackground(const CCSize& winSize);
};
