#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/binding/EditorBuildStats.hpp>
#include <Geode/mapping/CCNode.hpp>
#include <Geode/mapping/CCPoint.hpp>
#include <Geode/mapping/SeedValue.hpp>
#include <Geode/mapping/vector.hpp>

class GJGameLevel : public cocos2d::CCNode {
public:
    static constexpr auto CLASS_NAME = "GJGameLevel";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(GJGameLevel, cocos2d::CCNode)

    /**
     * @note[short] MacOS (ARM): 0x4e12a4
     * @note[short] MacOS (Intel): 0x590e80
     * @note[short] Windows: 0x217820
     * @note[short] iOS: 0xd81e4
     * @note[short] Android: Out of line
     */
     GJGameLevel();

    /**
     * @note[short] MacOS (ARM): 0x4d4384
     * @note[short] MacOS (Intel): 0x5826d0
     * @note[short] Windows: 0x261b40
     * @note[short] iOS: 0xce268
     * @note[short] Android: Rebinded
     */
     ~GJGameLevel();

    /**
     * @note[short] Android
     */
    static void accumulateDeathsInRadius(std::vector<int> const& globalMarkers, int cellX, int cellY, int radius, float& outSqrtDeathSum, int& outMaxDeaths);

    /**
     * @note[short] Android
     */
    static void cellForPosition(cocos2d::CCPoint const& position, int& cellX, int& cellY);

    /**
     * @note[short] Android
     */
    static void clearDeathsNear(std::vector<int>& cellPairs, int cellX, int cellY, int radius);

    /**
     * @note[short] Android
     */
    static int countDeathsNear(std::vector<int> const& cellPairs, int cellX, int cellY, int radius);

    /**
     * @note[short] MacOS (ARM): 0x4955ec
     * @note[short] MacOS (Intel): 0x53e5d0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xa653c
     * @note[short] Android
     */
    static GJGameLevel* create();

    /**
     * @note[short] MacOS (ARM): 0x497aa0
     * @note[short] MacOS (Intel): 0x540c90
     * @note[short] Windows: 0x261d00
     * @note[short] iOS: 0xa7c4c
     * @note[short] Android
     */
    static GJGameLevel* create(cocos2d::CCDictionary* dict, bool download);

    /**
     * @note[short] Windows: 0x26a560
     * @note[short] Android
     */
    static GJGameLevel* createFromFullSaveString(std::string const& p0);

    /**
     * @note[short] MacOS (ARM): 0x4d9c68
     * @note[short] MacOS (Intel): 0x588f40
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xd1e24
     * @note[short] Android
     */
    static GJGameLevel* createWithCoder(DS_Dictionary* dict);

    /**
     * @note[short] MacOS (ARM): 0x4dcb94
     * @note[short] MacOS (Intel): 0x58c300
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xd49d8
     * @note[short] Android
     */
    static int demonIconForDifficulty(DemonDifficultyType type);

    /**
     * @note[short] MacOS (ARM): 0x4d77e4
     * @note[short] MacOS (Intel): 0x586540
     * @note[short] Windows: 0x265830
     * @note[short] iOS: 0xd0838
     * @note[short] Android
     */
    static void dtExpandOrder(std::string const& order, std::vector<int>& out);

    /**
     * @note[short] MacOS (ARM): 0x4d5554
     * @note[short] MacOS (Intel): 0x583ed0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xcefa0
     * @note[short] Android
     */
    static int getLengthKey(int length, bool platformer);

    /**
     * @note[short] MacOS (ARM): 0x4d5590
     * @note[short] MacOS (Intel): 0x583f10
     * @note[short] Windows: 0x2644c0
     * @note[short] iOS: 0xcefdc
     * @note[short] Android
     */
    static std::string lengthKeyToString(int key);

    /**
     * @note[short] MacOS (ARM): 0x4db398
     * @note[short] MacOS (Intel): 0x58a8e0
     * @note[short] Windows: 0x2690c0
     * @note[short] iOS: 0xd33d4
     * @note[short] Android
     */
    virtual void encodeWithCoder(DS_Dictionary* dict);

    /**
     * @note[short] MacOS (ARM): 0x4dc7a4
     * @note[short] MacOS (Intel): 0x58bf40
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xd4680
     * @note[short] Android
     */
    virtual bool canEncode();

    /**
     * @note[short] MacOS (ARM): 0x4d4d10
     * @note[short] MacOS (Intel): 0x583420
     * @note[short] Windows: 0x263ed0
     * @note[short] iOS: 0xce848
     * @note[short] Android
     */
    virtual bool init();

    /**
     * @note[short] MacOS (ARM): 0x4d8340
     * @note[short] MacOS (Intel): 0x5870e0
     * @note[short] Android
     */
    void addPlaytime(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4dca24
     * @note[short] MacOS (Intel): 0x58c1b0
     * @note[short] Windows: 0x26add0
     * @note[short] iOS: 0xd4874
     * @note[short] Android
     */
    bool areCoinsVerified();

    /**
     * @note[short] Android
     */
    TodoReturn clearDeathMarkerData();

    /**
     * @note[short] Windows: 0x266480
     * @note[short] Android
     */
    void clearDeathTrackerData();

    /**
     * @note[short] MacOS (ARM): 0x4d50d0
     * @note[short] MacOS (Intel): 0x5839a0
     * @note[short] Windows: 0x2640e0
     * @note[short] iOS: 0xcebec
     * @note[short] Android
     */
    void clearPlatformerSave();

    /**
     * @note[short] MacOS (ARM): 0x4d91a8
     * @note[short] MacOS (Intel): 0x588200
     * @note[short] Windows: 0x267010
     * @note[short] iOS: 0xd15b0
     * @note[short] Android
     */
    void copyLevelInfo(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x4d9cec
     * @note[short] MacOS (Intel): 0x588fb0
     * @note[short] Windows: 0x267a10
     * @note[short] iOS: 0xd1e54
     * @note[short] Android
     */
    void dataLoaded(DS_Dictionary* dict);

    /**
     * @note[short] MacOS (ARM): 0x4d76b8
     * @note[short] MacOS (Intel): 0x5863e0
     * @note[short] Windows: 0x265680
     * @note[short] iOS: 0xd070c
     * @note[short] Android
     */
    void dtAppendOrder(std::string& order, int percent, bool compress);

    /**
     * @note[short] Windows: 0x265150
     * @note[short] Android
     */
    void dtBumpBucket(std::string& buckets, int percent);

    /**
     * @note[short] MacOS (ARM): 0x4d6db0
     * @note[short] MacOS (Intel): 0x585850
     * @note[short] Windows: 0x2653f0
     * @note[short] Android
     */
    void dtBumpRun(std::string& runs, int startPercent, int deathPercent);

    /**
     * @note[short] Windows: 0x265950
     * @note[short] Android
     */
    bool dtParseGlobalBlob(std::string const& blob, std::vector<int>& outMarkers);

    /**
     * @note[short] MacOS (ARM): 0x4d7350
     * @note[short] MacOS (Intel): 0x585fb0
     * @note[short] Android
     */
    void dtSetCells(std::vector<int> const& localCells);

    /**
     * @note[short] MacOS (ARM): 0x4d46e4
     * @note[short] MacOS (Intel): 0x582c00
     * @note[short] Windows: 0x263800
     * @note[short] iOS: 0xce280
     * @note[short] Android
     */
    GJGameLevel* duplicate();

    /**
     * @note[short] MacOS (ARM): 0x4d8364
     * @note[short] MacOS (Intel): 0x587120
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xd0e20
     * @note[short] Android
     */
    void ensureSessionLog();

    /**
     * @note[short] Android
     */
    std::string generateAutoSaveUID();

    /**
     * @note[short] MacOS (ARM): 0x4d5b90
     * @note[short] MacOS (Intel): 0x5844b0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    std::string generateSettingsString();

    /**
     * @note[short] MacOS (ARM): 0x4d5978
     * @note[short] MacOS (Intel): 0x5842c0
     * @note[short] Windows: 0x264790
     * @note[short] iOS: 0xcf1d4
     * @note[short] Android
     */
    std::string getAudioFileName();

    /**
     * @note[short] MacOS (ARM): 0x4d5680
     * @note[short] MacOS (Intel): 0x583fe0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xcf008
     * @note[short] Android
     */
    int getAverageDifficulty();

    /**
     * @note[short] MacOS (ARM): 0x4b9d18
     * @note[short] MacOS (Intel): 0x566b60
     * @note[short] Windows: 0x264610
     * @note[short] iOS: 0xbe2f4
     * @note[short] Android
     */
    char const* getCoinKey(int coinNumber);

    /**
     * @note[short] MacOS (ARM): 0x4d56ac
     * @note[short] MacOS (Intel): 0x584030
     * @note[short] Windows: 0x264630
     * @note[short] iOS: 0xcf034
     * @note[short] Android
     */
    char const* getCoinKey(int coinNumber, int dailyID);

    /**
     * @note[short] Android
     */
    TodoReturn getExportSaveString();

    /**
     * @note[short] Android
     */
    TodoReturn getFullSaveString();

    /**
     * @note[short] MacOS (ARM): 0x4d573c
     * @note[short] MacOS (Intel): 0x5840a0
     * @note[short] Windows: 0x2646a0
     * @note[short] iOS: 0xcf0ac
     * @note[short] Android
     */
    int getLastBuildPageForTab(int tab);

    /**
     * @note[short] MacOS (ARM): 0x4d9970
     * @note[short] MacOS (Intel): 0x588b90
     * @note[short] Windows: 0x267680
     * @note[short] iOS: 0xd1b70
     * @note[short] Android
     */
    GJGameLevel* getListSnapshot();

    /**
     * @note[short] MacOS (ARM): 0x495ff8
     * @note[short] MacOS (Intel): 0x53f070
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xa6c20
     * @note[short] Android
     */
    int getNormalPercent();

    /**
     * @note[short] MacOS (ARM): 0x4d7ce4
     * @note[short] MacOS (Intel): 0x586ae0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xd0b50
     * @note[short] Android
     */
    int getSessionBest();

    /**
     * @note[short] MacOS (ARM): 0x4d5aa8
     * @note[short] MacOS (Intel): 0x5843e0
     * @note[short] Windows: 0x264890
     * @note[short] iOS: 0xcf274
     * @note[short] Android
     */
    std::string getSongName();

    /**
     * @note[short] MacOS (ARM): 0x4dca80
     * @note[short] MacOS (Intel): 0x58c210
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xd48d0
     * @note[short] Android
     */
    std::string getUnpackedLevelDescription();

    /**
     * @note[short] MacOS (ARM): 0x4a6700
     * @note[short] MacOS (Intel): 0x551010
     * @note[short] Windows: 0x26a650
     * @note[short] iOS: 0xb20ec
     * @note[short] Android
     */
    void handleStatsConflict(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x49e964
     * @note[short] MacOS (Intel): 0x548810
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xac850
     * @note[short] Android
     */
    bool isPlatformer();

    /**
     * @note[short] MacOS (ARM): 0x4dcb38
     * @note[short] MacOS (Intel): 0x58c2b0
     * @note[short] Windows: 0x26aef0
     * @note[short] iOS: 0xd497c
     * @note[short] Android
     */
    bool levelHasDiamonds();

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void levelWasAltered();

    /**
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void levelWasSubmitted();

    /**
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void parseSettingsString(std::string str);

    /**
     * @note[short] Android
     */
    TodoReturn recordCompletion();

    /**
     * @note[short] MacOS (ARM): 0x4d79a8
     * @note[short] Android
     */
    void recordDeath(int startPercent, int deathPercent, bool isStartPos);

    /**
     * @note[short] Windows: 0x265e30
     * @note[short] Android
     */
    void rollSession(int now, int gapSeconds);

    /**
     * @note[short] MacOS (ARM): 0x4d5d00
     * @note[short] MacOS (Intel): 0x584610
     * @note[short] Windows: 0x264b10
     * @note[short] Android
     */
    void saveNewScore(int value, int type, int ticks, int clicks, int coins, std::string inputs, bool save);

    /**
     * @note[short] MacOS (ARM): 0x4d5184
     * @note[short] MacOS (Intel): 0x583a40
     * @note[short] Windows: 0x2641b0
     * @note[short] iOS: 0xcec38
     * @note[short] Android
     */
    void savePercentage(int percent, bool isPracticeMode, int clicks, int attempts, bool isChkValid);

    /**
     * @note[short] MacOS (ARM): 0x4d634c
     * @note[short] MacOS (Intel): 0x584bf0
     * @note[short] Windows: 0x264f80
     * @note[short] Android
     */
    void scoreStringToVector(std::string& str, std::vector<int>& vec);

    /**
     * @note[short] MacOS (ARM): 0x4d6570
     * @note[short] MacOS (Intel): 0x584e60
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    std::string scoreVectorToString(std::vector<int>& vec, int type);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x2181d0
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setAccountID(int id);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setAttempts(int attempts);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setAttemptTime(int time);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setClicks(int clicks);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x218310
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setCoinsVerified(int coinsVerified);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x144820
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setDailyID(int id);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x218270
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setDemon(int demon);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setJumps(int jumps);

    /**
     * @note[short] MacOS (ARM): 0x4d5854
     * @note[short] MacOS (Intel): 0x5841a0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void setLastBuildPageForTab(int tab, int page);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x217f50
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setLevelID(int levelID);

    /**
     * @note[short] Windows: 0x217fa0
     * @note[short] Android
     */
    void setLevelString(std::string levelString);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setNewNormalPercent(int percent);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setNewNormalPercent2(int percent);

    /**
     * @note[short] MacOS (ARM): 0x497724
     * @note[short] MacOS (Intel): 0x5408e0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void setNormalPercent(int percent);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x218220
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setObjectCount(int count);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x178080
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setOriginalLevel(int id);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x218360
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setPassword(int password);

    /**
     * @note[short] Windows: 0x218060
     * @note[short] Android
     */
    void setRecordString(std::string recordString);

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: 0x2182c0
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    void setStars(int stars);

    /**
     * @note[short] Windows: 0x218120
     * @note[short] Android
     */
    void setUpdateDate(std::string updateDate);

    /**
     * @note[short] Windows: 0x2180c0
     * @note[short] Android
     */
    void setUploadDate(std::string uploadDate);

    /**
     * @note[short] Windows: 0x266530
     * @note[short] Android
     */
    std::string shippedControls() const ;

    /**
     * @note[short] MacOS (ARM): 0x4976dc
     * @note[short] MacOS (Intel): 0x5408a0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    bool shouldCheatReset();

    /**
     * @note[short] MacOS (ARM): 0x4d60ec
     * @note[short] MacOS (Intel): 0x584a20
     * @note[short] Windows: 0x264ce0
     * @note[short] Android
     */
    void storeNewLocalScore(int value, int type);

    /**
     * @note[short] Windows: 0x266820
     * @note[short] Android
     */
    void syncUneditedControls();

    /**
     * @note[short] MacOS (ARM): 0x4d5050
     * @note[short] MacOS (Intel): 0x5838f0
     * @note[short] Windows: 0x26ae30
     * @note[short] Android
     */
    void unverifyCoins();

    /**
     * @note[short] Windows: 0x218180
     * @note[short] Android
     */
    void setUserID(int p0);

    /**
     * @note[short] Windows: 0x218000
     * @note[short] Android
     */
    void setUserName(std::string userName);
    cocos2d::CCDictionary* m_lastBuildSave;
    geode::SeedValueRSV m_levelID;
    std::string m_levelName;
    std::string m_levelDesc;
    std::string m_levelString;
    std::string m_creatorName;
    std::string m_recordString;
    std::string m_uploadDate;
    std::string m_updateDate;
    int m_uploadDateUnix;
    int m_updateDateUnix;
    std::string m_lockedEditorLayers;
    std::string m_savedCameraPositions;
    cocos2d::CCPoint m_previewLock;
    geode::SeedValueRSV m_userID;
    geode::SeedValueRSV m_accountID;
    GJDifficulty m_difficulty;
    int m_audioTrack;
    int m_songID;
    int m_levelRev;
    bool m_unlisted;
    bool m_friendsOnly;
    geode::SeedValueRSV m_objectCount;
    int m_levelIndex;
    int m_ratings;
    int m_ratingsSum;
    int m_downloads;
    bool m_isEditable;
    bool m_gauntletLevel;
    bool m_gauntletLevelUnlocked;
    GEODE_DEFINE_ALIAS_HELPERS(m_gauntletLevelUnlocked);
    GEODE_DEFINE_ALIAS(m_gauntletLevelUnlocked, m_gauntletLevel2);

    int m_workingTime;
    int m_workingTime2;
    EditorBuildStats m_buildStats;
    bool m_lowDetailMode;
    bool m_lowDetailModeToggled;
    bool m_disableShakeToggled;
    bool m_selected;
    bool m_localOrSaved;
    bool m_disableShake;
    geode::SeedValueRS m_isVerified;
    bool m_isVerifiedRaw;
    bool m_isUploaded;
    bool m_hasBeenModified;
    int m_levelVersion;
    int m_gameVersion;
    geode::SeedValueRSV m_attempts;
    geode::SeedValueRSV m_jumps;
    geode::SeedValueRSV m_clicks;
    geode::SeedValueRSV m_attemptTime;
    int m_chk;
    bool m_isChkValid;
    bool m_isCompletionLegitimate;
    geode::SeedValueVSR m_normalPercent;
    geode::SeedValueRSV m_orbCompletion;
    geode::SeedValueRSV m_newNormalPercent2;
    int m_practicePercent;
    int m_likes;
    int m_dislikes;
    int m_levelLength;
    int m_featured;
    int m_isEpic;
    bool m_levelFavorited;
    int m_levelFolder;
    geode::SeedValueRSV m_dailyID;
    geode::SeedValueRSV m_demon;
    int m_demonDifficulty;
    geode::SeedValueRSV m_stars;
    bool m_autoLevel;
    int m_coins;
    geode::SeedValueRSV m_coinsVerified;
    geode::SeedValueRS m_password;
    geode::SeedValueRSV m_originalLevel;
    bool m_twoPlayerMode;
    int m_failedPasswordAttempts;
    geode::SeedValueRSV m_firstCoinVerified;
    geode::SeedValueRSV m_secondCoinVerified;
    geode::SeedValueRSV m_thirdCoinVerified;
    int m_starsRequested;
    bool m_showedSongWarning;
    int m_starRatings;
    int m_starRatingsSum;
    int m_maxStarRatings;
    int m_minStarRatings;
    int m_demonVotes;
    int m_rateStars;
    bool m_rateFeature;
    std::string m_rateUser;
    bool m_dontSave;
    bool m_levelNotDownloaded;
    int m_requiredCoins;
    bool m_isUnlocked;
    cocos2d::CCPoint m_lastCameraPos;
    float m_lastEditorZoom;
    int m_lastBuildTab;
    int m_lastBuildPage;
    int m_lastBuildGroupID;
    GJLevelType m_levelType;
    int m_M_ID;
    std::string m_tempName;
    std::string m_capacityString;
    bool m_highObjectsEnabled;
    bool m_unlimitedObjectsEnabled;
    std::string m_personalBests;
    int m_timestamp;
    int m_listPosition;
    std::string m_songIDs;
    std::string m_sfxIDs;
    int m_songSize;
    int m_recallDailyID;
    GEODE_DEFINE_ALIAS_HELPERS(m_recallDailyID);
    GEODE_DEFINE_ALIAS(m_recallDailyID, m_replayDailyID);

    int m_bestTime;
    int m_ticksTime;
    int m_clicksTime;
    int m_coinsTime;
    std::string m_inputsTime;
    int m_bestPoints;
    int m_ticksPoints;
    int m_clicksPoints;
    int m_coinsPoints;
    std::string m_inputsPoints;
    int m_platformerSeed;
    std::string m_localBestTimes;
    std::string m_localBestPoints;
    bool m_savedTime;
    bool m_savedPoints;
    int m_cbsOverride;
    std::string m_autoBackupID;
    int m_lastAutoBackupUnix;
    std::string m_platformerSave;
    std::string m_platformerSaveReplay;
    int m_platformerSaveLevelVersion;
    int m_platformerSaveFormatVersion;
    bool m_enablePlatformerSave;
    int m_practiceAttempts;
    int m_deathTrackerFormatVersion;
    std::string m_deathsPerPercent;
    std::string m_startPosDeathCounts;
    std::string m_currentSessionAttempts;
    std::string m_startPosAttemptHistory;
    int m_sessionStartUnix;
    GEODE_DEFINE_ALIAS_HELPERS(m_sessionStartUnix);
    GEODE_DEFINE_ALIAS(m_sessionStartUnix, m_firstPlayedUnix);

    int m_lastExitedUnix;
    int m_sessionPlayTime;
    int m_totalPlayTime;
    int m_completions;
    std::string m_sessionLog;
    std::string m_compressedSessionLog;
    bool m_sessionLogDirty;
    std::string m_deathMarkers;
    bool m_deathDataPendingUpload;
    int m_deathUploadRate;
    int m_deathDataLevelID;
    GEODE_DEFINE_ALIAS_HELPERS(m_deathDataLevelID);
    GEODE_DEFINE_ALIAS(m_deathDataLevelID, m_unkK152a);

    int m_deathDataVersion;
    GEODE_DEFINE_ALIAS_HELPERS(m_deathDataVersion);
    GEODE_DEFINE_ALIAS(m_deathDataVersion, m_unkK152b);

    std::string m_deathDataBlob;
    GEODE_DEFINE_ALIAS_HELPERS(m_deathDataBlob);
    GEODE_DEFINE_ALIAS(m_deathDataBlob, m_unkK152c);

    std::string m_creatorLevelControls;
    int m_levelControlsVersion;
    std::string m_customLevelControls;
    int m_customLevelControlsVersion;
    bool m_editedCustomControls;
    int m_customControlsType;
};
