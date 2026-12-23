#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/TableViewCell.hpp>
#include <Geode/mapping/CCPoint.hpp>

class LevelCell : public TableViewCell {
public:
    static constexpr auto CLASS_NAME = "LevelCell";
    GEODE_CUSTOM_CONSTRUCTOR_GD(LevelCell, TableViewCell)

    /**
     * @note[short] MacOS (ARM): 0x1e2ac8
     * @note[short] MacOS (Intel): 0x236a20
     * @note[short] Windows: 0x148990
     * @note[short] iOS: 0x132c64
     * @note[short] Android: Rebinded
     */
     LevelCell(char const* identifier, float width, float height);

    /**
     * @note[short] MacOS (ARM): 0x1e2984
     * @note[short] MacOS (Intel): 0x236880
     * @note[short] Windows: 0x148870
     * @note[short] iOS: 0x132b98
     * @note[short] Android: Rebinded
     */
    virtual  ~LevelCell();

    /**
     * @note[short] MacOS (ARM): 0x1e29bc
     * @note[short] MacOS (Intel): 0x236900
     * @note[short] Windows: 0x148900
     * @note[short] iOS: 0x132bd0
     * @note[short] Android
     */
    static LevelCell* create(float width, float height);

    /**
     * @note[short] MacOS (ARM): 0x1e2b50
     * @note[short] MacOS (Intel): 0x236ad0
     * @note[short] Windows: 0x148a50
     * @note[short] iOS: 0x132cec
     * @note[short] Android
     */
    virtual bool init();

    /**
     * @note[short] MacOS (ARM): 0x1e6c4c
     * @note[short] MacOS (Intel): 0x23aee0
     * @note[short] Windows: 0x14d560
     * @note[short] iOS: 0x136974
     * @note[short] Android
     */
    virtual void draw();

    /**
     * @note[short] MacOS (ARM): 0x1e6540
     * @note[short] MacOS (Intel): 0x23a830
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    bool inRecallMode();

    /**
     * @note[short] MacOS (ARM): 0x1e34c4
     * @note[short] MacOS (Intel): 0x2373e0
     * @note[short] Windows: 0x149120
     * @note[short] iOS: 0x13362c
     * @note[short] Android
     */
    void loadCustomLevelCell();

    /**
     * @note[short] MacOS (ARM): 0x1d6cf0
     * @note[short] MacOS (Intel): 0x22a390
     * @note[short] Windows: 0x148a80
     * @note[short] iOS: 0x127dd0
     * @note[short] Android
     */
    void loadFromLevel(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x1e2b70
     * @note[short] MacOS (Intel): 0x236b10
     * @note[short] Windows: 0x14c7f0
     * @note[short] iOS: 0x132d0c
     * @note[short] Android
     */
    void loadLocalLevelCell();

    /**
     * @note[short] MacOS (ARM): 0x1e6998
     * @note[short] MacOS (Intel): 0x23ac60
     * @note[short] Windows: 0x14d200
     * @note[short] iOS: 0x136734
     * @note[short] Android
     */
    void onClick(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x1e6508
     * @note[short] MacOS (Intel): 0x23a800
     * @note[short] Windows: 0x148c70
     * @note[short] iOS: 0x13632c
     * @note[short] Android
     */
    void onToggle(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x1e6c10
     * @note[short] MacOS (Intel): 0x23aeb0
     * @note[short] Windows: 0x14d520
     * @note[short] iOS: 0x136938
     * @note[short] Android
     */
    void onViewProfile(cocos2d::CCObject* sender);

    /**
     * @note[short] MacOS (ARM): 0x1e6678
     * @note[short] MacOS (Intel): 0x23a990
     * @note[short] Windows: 0x148d30
     * @note[short] Android
     */
    void playRecallUnlock();

    /**
     * @note[short] MacOS (ARM): 0x1e6608
     * @note[short] MacOS (Intel): 0x23a920
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x136418
     * @note[short] Android
     */
    bool recallChestReady();

    /**
     * @note[short] MacOS (ARM): 0x1e65ac
     * @note[short] MacOS (Intel): 0x23a8b0
     * @note[short] Windows: 0x148cc0
     * @note[short] iOS: 0x1363bc
     * @note[short] Android
     */
    GJGameLevel* recallLevel();

    /**
     * @note[short] MacOS (ARM): 0x1e6554
     * @note[short] MacOS (Intel): 0x23a850
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x136364
     * @note[short] Android
     */
    GJGameLevel* recallSavedLevel();

    /**
     * @note[short] MacOS (ARM): 0x1d6ec8
     * @note[short] MacOS (Intel): 0x22a580
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x127f7c
     * @note[short] Android
     */
    void updateBGColor(int index);

    /**
     * @note[short] MacOS (ARM): 0x1e25d4
     * @note[short] MacOS (Intel): 0x2364a0
     * @note[short] Windows: 0x14d050
     * @note[short] iOS: 0x132978
     * @note[short] Android
     */
    void updateCellMode(int mode);

    /**
     * @note[short] MacOS (ARM): 0x1e25b8
     * @note[short] MacOS (Intel): 0x236470
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void updateToggle();
    CCMenuItemSpriteExtra* m_button;
    GJGameLevel* m_level;
    bool m_isShareLevel;
    bool m_compactNoIndex;
    bool m_cellDrawn;
    CCMenuItemToggler* m_toggler;
    cocos2d::CCPoint m_point;
    cocos2d::CCMenu* m_mainMenu;
    bool m_compactView;
    int m_cellMode;
};
