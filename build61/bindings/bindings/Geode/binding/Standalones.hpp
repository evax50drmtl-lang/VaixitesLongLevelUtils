#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCPoint.hpp>

    /**
     * @note[short] MacOS (ARM): 0x53fa94
     * @note[short] MacOS (Intel): 0x5f8940
     * @note[short] Windows: 0x530fb0
     * @note[short] iOS: 0x1a0458
     * @note[short] Android
     */
    void deserializeCheckpoint(CheckpointObject* checkpoint, std::string const& str, GJBaseGameLayer* layer);

    /**
     * @note[short] MacOS (ARM): 0x7eaf6c
     * @note[short] MacOS (Intel): 0x904050
     * @note[short] Windows: 0x7ebc0
     * @note[short] iOS: 0x4dc188
     */
    void ensureEmotesAreLoaded();

    /**
     * @note[short] MacOS (ARM): 0x5498b8
     * @note[short] MacOS (Intel): 0x608a00
     * @note[short] Windows: 0x1a1a50
     * @note[short] iOS: 0x1a9800
     * @note[short] Android
     */
    bool isSpecialSnapObject(int id);

    /**
     * @note[short] MacOS (ARM): 0x548e74
     * @note[short] MacOS (Intel): 0x603db0
     * @note[short] Windows: 0x19f3e0
     * @note[short] iOS: 0x1a8c54
     * @note[short] Android
     */
    cocos2d::CCPoint offsetForKey(int id);

    /**
     * @note[short] MacOS (ARM): 0x53f178
     * @note[short] MacOS (Intel): 0x5f7d30
     * @note[short] Windows: 0x5302f0
     * @note[short] iOS: 0x19ff9c
     * @note[short] Android
     */
    std::string serializeCheckpoint(CheckpointObject* checkpoint);

    /**
     * @note[short] MacOS (ARM): 0x476530
     * @note[short] MacOS (Intel): 0x51b800
     * @note[short] Windows: 0x218f50
     * @note[short] iOS: 0x90dac
     * @note[short] Android
     */
    int scoreCompare(void const* a, void const* b);

    /**
     * @note[short] MacOS (ARM): 0x4765b4
     * @note[short] MacOS (Intel): 0x51b890
     * @note[short] Windows: 0x218ff0
     * @note[short] iOS: 0x90e30
     * @note[short] Android
     */
    int scoreCompareMoons(void const* a, void const* b);

    /**
     * @note[short] MacOS (ARM): 0x4765d8
     * @note[short] MacOS (Intel): 0x51b8c0
     * @note[short] Windows: 0x219020
     * @note[short] iOS: 0x90e54
     * @note[short] Android
     */
    int scoreCompareDemons(void const* a, void const* b);

    /**
     * @note[short] MacOS (ARM): 0x4765fc
     * @note[short] MacOS (Intel): 0x51b8f0
     * @note[short] Windows: 0x219050
     * @note[short] iOS: 0x90e78
     * @note[short] Android
     */
    int scoreCompareUserCoins(void const* a, void const* b);
