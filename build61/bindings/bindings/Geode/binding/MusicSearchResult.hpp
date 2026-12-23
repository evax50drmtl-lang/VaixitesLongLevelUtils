#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCObject.hpp>
#include <Geode/binding/OptionsObjectDelegate.hpp>
#include <Geode/mapping/vector.hpp>

class MusicSearchResult : public cocos2d::CCObject, public OptionsObjectDelegate {
public:
    static constexpr auto CLASS_NAME = "MusicSearchResult";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(MusicSearchResult, cocos2d::CCObject)

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x480db0
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
     MusicSearchResult();

    /**
     * @note[short] MacOS (ARM): 0x59f838
     * @note[short] MacOS (Intel): 0x666ed0
     * @note[short] Windows: 0x4979d0
     * @note[short] iOS: 0x1e3bd8
     * @note[short] Android: Rebinded
     */
     ~MusicSearchResult();

    /**
     * @note[short] MacOS (ARM): 0x59f8e8
     * @note[short] MacOS (Intel): 0x666fa0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    static MusicSearchResult* create(GJSongType songType);

    /**
     * @note[short] MacOS (ARM): 0x5a0b08
     * @note[short] MacOS (Intel): 0x668480
     * @note[short] Windows: 0x498950
     * @note[short] iOS: 0x1e4604
     * @note[short] Android
     */
    virtual void updateObjects(AudioSortType type);

    /**
     * @note[short] MacOS (ARM): 0x5a0ad8
     * @note[short] MacOS (Intel): 0x668420
     * @note[short] Windows: 0x498930
     * @note[short] iOS: 0x1e45d4
     * @note[short] Android
     */
    virtual void stateChanged(OptionsObject* object);

    /**
     * @note[short] MacOS (ARM): 0x59ff20
     * @note[short] MacOS (Intel): 0x667700
     * @note[short] Windows: 0x4981c0
     * @note[short] Android
     */
    cocos2d::CCArray* applyArtistFilters(cocos2d::CCArray* objects);

    /**
     * @note[short] MacOS (ARM): 0x59fa38
     * @note[short] MacOS (Intel): 0x667100
     * @note[short] Windows: 0x497d00
     * @note[short] Android
     */
    cocos2d::CCArray* applyTagFilters(cocos2d::CCArray* objects);

    /**
     * @note[short] Windows: 0x497fc0
     * @note[short] Android
     */
    cocos2d::CCArray* applyViewFilter(cocos2d::CCArray* p0);

    /**
     * @note[short] Windows: 0x497bb0
     * @note[short] Android
     */
    void createArtistFilterObjects();

    /**
     * @note[short] Windows: 0x497a50
     * @note[short] Android
     */
    void createTagFilterObjects();

    /**
     * @note[short] MacOS (ARM): 0x5a0d14
     * @note[short] MacOS (Intel): 0x668680
     * @note[short] Windows: 0x498a90
     * @note[short] Android
     */
    cocos2d::CCArray* getFilesMatchingSearch(cocos2d::CCArray* objects, std::string query);

    /**
     * @note[short] MacOS (ARM): 0x59f96c
     * @note[short] MacOS (Intel): 0x667030
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    bool init(GJSongType songType);

    /**
     * @note[short] MacOS (ARM): 0x5a01fc
     * @note[short] MacOS (Intel): 0x667b20
     * @note[short] Windows: 0x498460
     * @note[short] Android
     */
    void updateFutureCount(cocos2d::CCArray* p0, cocos2d::CCArray* p1, cocos2d::CCArray* p2);

    /**
     * @note[short] MacOS (ARM): 0x5a0af8
     * @note[short] MacOS (Intel): 0x668460
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void updateObjects();
    cocos2d::CCArray* m_filterObjects;
    cocos2d::CCArray* m_tagFilterObjects;
    cocos2d::CCArray* m_artistFilterObjects;
    cocos2d::CCArray* m_viewFilterObjects;
    int m_startIndex;
    int m_audioType;
    std::string m_searchQuery;
    AudioSortType m_sortType;
    bool m_tagFilter;
    bool m_artistFilter;
    bool m_matchAny;
    GJSongType m_songType;
    int m_viewFilter;
    std::vector<int> m_filterIDs;
};
