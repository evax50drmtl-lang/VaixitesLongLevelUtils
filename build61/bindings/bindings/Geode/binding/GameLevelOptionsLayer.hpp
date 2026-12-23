#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/GJOptionsLayer.hpp>
#include <Geode/binding/FLAlertLayerProtocol.hpp>

class GameLevelOptionsLayer : public GJOptionsLayer, public FLAlertLayerProtocol {
public:
    static constexpr auto CLASS_NAME = "GameLevelOptionsLayer";
    GEODE_CUSTOM_CONSTRUCTOR_GD(GameLevelOptionsLayer, GJOptionsLayer)

    /**
     * @note[short] MacOS (ARM): 0x24292c
     * @note[short] MacOS (Intel): 0x29f450
     * @note[short] Windows: 0x399cc0
     * @note[short] iOS: 0x37f710
     * @note[short] Android: Rebinded
     */
    virtual  ~GameLevelOptionsLayer();

    /**
     * @note[short] MacOS (ARM): 0x242b5c
     * @note[short] MacOS (Intel): 0x29f7c0
     * @note[short] Windows: 0x3aa2b0
     * @note[short] iOS: 0x37f748
     * @note[short] Android
     */
    static GameLevelOptionsLayer* create(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x242e88
     * @note[short] MacOS (Intel): 0x29fb20
     * @note[short] Windows: 0x3aa5f0
     * @note[short] iOS: 0x37f9ac
     * @note[short] Android
     */
    virtual void setupOptions();

    /**
     * @note[short] MacOS (ARM): 0x242f9c
     * @note[short] MacOS (Intel): 0x29fc40
     * @note[short] Windows: 0x3aa720
     * @note[short] iOS: 0x37fac0
     * @note[short] Android
     */
    virtual void didToggle(int tag);

    /**
     * @note[short] MacOS (ARM): 0x243404
     * @note[short] MacOS (Intel): 0x2a0220
     * @note[short] Windows: 0x3aa9b0
     * @note[short] iOS: 0x37fcd8
     * @note[short] Android
     */
    virtual void FLAlert_Clicked(FLAlertLayer* layer, bool btn2);

    /**
     * @note[short] MacOS (ARM): 0x242c78
     * @note[short] MacOS (Intel): 0x29f920
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x37f81c
     * @note[short] Android
     */
    bool init(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x243324
     * @note[short] MacOS (Intel): 0x2a00c0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x37fc80
     * @note[short] Android
     */
    void toggleLDM();
    GJGameLevel* m_level;
};
