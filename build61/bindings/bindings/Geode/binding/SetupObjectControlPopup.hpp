#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/SetupTriggerPopup.hpp>

class SetupObjectControlPopup : public SetupTriggerPopup {
public:
    static constexpr auto CLASS_NAME = "SetupObjectControlPopup";
    GEODE_CUSTOM_CONSTRUCTOR_GD(SetupObjectControlPopup, SetupTriggerPopup)

    /**
     * @note[short] MacOS (ARM): 0x1a3f4
     * @note[short] MacOS (Intel): 0x1e730
     * @note[short] Windows: 0x60ac50
     * @note[short] iOS: 0x31c40
     * @note[short] Android: Rebinded
     */
    virtual  ~SetupObjectControlPopup();

    /**
     * @note[short] Windows: 0x609970
     * @note[short] Android
     */
    static SetupObjectControlPopup* create(ObjectControlGameObject* object, cocos2d::CCArray* objects);

    /**
     * @note[short] Windows: 0x609a80
     * @note[short] Android
     */
    bool init(ObjectControlGameObject* object, cocos2d::CCArray* objects);
};
