#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCMenu.hpp>
#include <Geode/mapping/CCMenu.hpp>
#include <Geode/binding/CCMenuExtra.hpp>
#include <Geode/binding/CCMenuExtra.hpp>
#include <Geode/mapping/CCPoint.hpp>

class DpadMenu : public cocos2d::CCMenu {
public:
    static constexpr auto CLASS_NAME = "DpadMenu";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(DpadMenu, cocos2d::CCMenu)

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
     DpadMenu();

    /**
     * @note[short] MacOS (ARM): 0x5774a0
     * @note[short] MacOS (Intel): 0x63ade0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x1868f8
     * @note[short] Android
     */
    static DpadMenu* create(cocos2d::CCPoint point, cocos2d::CCSize size, cocos2d::CCSize gap);

    /**
     * @note[short] MacOS (ARM): 0x57af7c
     * @note[short] MacOS (Intel): 0x63eca0
     * @note[short] Windows: 0x1f3100
     * @note[short] iOS: 0x189778
     * @note[short] Android
     */
    virtual bool ccTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event);

    /**
     * @note[short] MacOS (ARM): 0x57b0c4
     * @note[short] MacOS (Intel): 0x63ede0
     * @note[short] Windows: 0x1f31f0
     * @note[short] iOS: 0x1898c0
     * @note[short] Android
     */
    virtual void ccTouchMoved(cocos2d::CCTouch* touch, cocos2d::CCEvent* event);

    /**
     * @note[short] MacOS (ARM): 0x57b198
     * @note[short] MacOS (Intel): 0x63eea0
     * @note[short] Windows: 0x1f3250
     * @note[short] iOS: 0x189968
     * @note[short] Android
     */
    CCMenuItemSpriteExtra* arrowForTouch(cocos2d::CCTouch* touch);
    CCMenuItemSpriteExtra* m_leftArrow;
    CCMenuItemSpriteExtra* m_rightArrow;
    CCMenuItemSpriteExtra* m_upArrow;
    CCMenuItemSpriteExtra* m_downArrow;
    cocos2d::CCPoint m_dpadPoint;
    cocos2d::CCSize m_dpadSize;
    cocos2d::CCSize m_dpadGap;
};
