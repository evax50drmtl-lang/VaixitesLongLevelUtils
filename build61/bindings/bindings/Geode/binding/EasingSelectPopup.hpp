#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/SetupTriggerPopup.hpp>

class EasingSelectPopup : public SetupTriggerPopup {
public:
    static constexpr auto CLASS_NAME = "EasingSelectPopup";
    GEODE_CUSTOM_CONSTRUCTOR_GD(EasingSelectPopup, SetupTriggerPopup)

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
     EasingSelectPopup();

    /**
     * @note[short] MacOS (ARM): 0x7c9604
     * @note[short] MacOS (Intel): 0x8dcc20
     * @note[short] Windows: 0x175cd0
     * @note[short] iOS: 0x4c4600
     * @note[short] Android: Rebinded
     */
    virtual  ~EasingSelectPopup();

    /**
     * @note[short] MacOS (ARM): 0x7c963c
     * @note[short] MacOS (Intel): 0x8dcca0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x4c4638
     * @note[short] Android
     */
    static EasingSelectPopup* create(SetupTriggerPopup* parentPopup, int durationProperty, int easingProperty, int easingRateProperty);

    /**
     * @note[short] MacOS (ARM): 0x7ca214
     * @note[short] MacOS (Intel): 0x8dd900
     * @note[short] Windows: 0x176a60
     * @note[short] iOS: 0x4c5164
     * @note[short] Android
     */
    virtual void update(float dt);

    /**
     * @note[short] MacOS (ARM): 0x7ca6b8
     * @note[short] MacOS (Intel): 0x8dde20
     * @note[short] Windows: 0x176e50
     * @note[short] iOS: 0x4c5460
     * @note[short] Android
     */
    virtual void onClose(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x7ca158
     * @note[short] MacOS (Intel): 0x8dd840
     * @note[short] Windows: 0x1769a0
     * @note[short] iOS: 0x4c50ac
     * @note[short] Android
     */
    virtual void valueDidChange(int p0, float p1);

    /**
     * @note[short] MacOS (ARM): 0x7c975c
     * @note[short] MacOS (Intel): 0x8dcdf0
     * @note[short] Windows: 0x175e10
     * @note[short] iOS: 0x4c4744
     * @note[short] Android
     */
    bool init(SetupTriggerPopup* parentPopup, int durationProperty, int easingProperty, int easingRateProperty);

    /**
     * @note[short] Windows: 0x176790
     * @note[short] Android
     */
    void onCell(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0x176e40
     * @note[short] Android
     */
    void onRestart(cocos2d::CCObject* sender);

    /**
     * @note[short] Windows: 0x176650
     * @note[short] Android
     */
    void refreshCellHighlight();

    /**
     * @note[short] Windows: 0x176840
     * @note[short] Android
     */
    void refreshRateVisual();
    SetupTriggerPopup* m_parentPopup;
    int m_durationProperty;
    int m_easingProperty;
    int m_easingRateProperty;
    bool m_previewOnly;
    float m_previewTime;
    cocos2d::CCArray* m_cellButtons;
    cocos2d::CCArray* m_cellBackgrounds;
    cocos2d::CCArray* m_cellLabels;
    cocos2d::CCArray* m_previewSprites;
};
