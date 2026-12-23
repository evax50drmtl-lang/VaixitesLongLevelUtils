#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/FLAlertLayer.hpp>
#include <Geode/mapping/ccTypes.hpp>

class HSVWidgetPopup : public FLAlertLayer {
public:
    static constexpr auto CLASS_NAME = "HSVWidgetPopup";
    GEODE_CUSTOM_CONSTRUCTOR_GD(HSVWidgetPopup, FLAlertLayer)

    /**
     * @note[short] MacOS (ARM): 0x394668
     * @note[short] MacOS (Intel): 0x41c4f0
     * @note[short] Windows: 0x12f3f0
     * @note[short] iOS: 0x123500
     * @note[short] Android: Rebinded
     */
    virtual  ~HSVWidgetPopup();

    /**
     * @note[short] MacOS (ARM): 0x3946a0
     * @note[short] MacOS (Intel): 0x41c570
     * @note[short] Windows: 0x12f510
     * @note[short] iOS: 0x123538
     * @note[short] Android
     */
    static HSVWidgetPopup* create(cocos2d::ccHSVValue p0, cocos2d::ccColor3B p1, HSVWidgetDelegate* p2, std::string p3);

    /**
     * @note[short] MacOS (ARM): 0x394f6c
     * @note[short] MacOS (Intel): 0x41cf40
     * @note[short] Windows: 0x12fac0
     * @note[short] iOS: 0x123c7c
     * @note[short] Android
     */
    virtual void keyBackClicked();

    /**
     * @note[short] MacOS (ARM): 0x39488c
     * @note[short] MacOS (Intel): 0x41c7c0
     * @note[short] Windows: 0x12f670
     * @note[short] iOS: 0x12367c
     * @note[short] Android
     */
    bool init(cocos2d::ccHSVValue p0, cocos2d::ccColor3B p1, HSVWidgetDelegate* p2, std::string p3);

    /**
     * @note[short] MacOS (ARM): 0x394bd4
     * @note[short] MacOS (Intel): 0x41cb50
     * @note[short] Windows: 0x12f9e0
     * @note[short] Android
     */
    void onClose(cocos2d::CCObject* sender);
    ConfigureHSVWidget* m_widget;
    HSVWidgetDelegate* m_delegate;
};
