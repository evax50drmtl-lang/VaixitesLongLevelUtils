#pragma once
#include <Geode/platform/platform.hpp>
#include <Geode/GeneratedPredeclare.hpp>
#include <Geode/Enums.hpp>
#include <Geode/modify/Codegen.hpp>

#include <Geode/mapping/CCNode.hpp>
#include <Geode/mapping/map.hpp>
#include <Geode/mapping/set.hpp>
#include <Geode/mapping/unordered_map.hpp>
#include <Geode/mapping/unordered_set.hpp>
#include <Geode/mapping/vector.hpp>

class GameLevelManager : public cocos2d::CCNode {
public:
    static constexpr auto CLASS_NAME = "GameLevelManager";
    GEODE_CUSTOM_CONSTRUCTOR_CUTOFF(GameLevelManager, cocos2d::CCNode)

    /**
     * @note[short] Windows: 0x217310
     * @note[short] Android: Rebinded
     */
     GameLevelManager();

    /**
     * @note[short] MacOS (ARM): 0x494ba8
     * @note[short] MacOS (Intel): 0x53d980
     * @note[short] Windows: 0x21b720
     * @note[short] iOS: 0xa5ee0
     * @note[short] Android: Rebinded
     */
    virtual  ~GameLevelManager();

    /**
     * @note[short] MacOS (ARM): Out of line
     * @note[short] MacOS (Intel): Out of line
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android: Out of line
     */
    static GameLevelManager* get();

    /**
     * @note[short] MacOS (ARM): 0x499334
     * @note[short] MacOS (Intel): 0x542920
     * @note[short] Windows: 0x261840
     * @note[short] iOS: 0xa8fb4
     * @note[short] Android
     */
    static cocos2d::CCDictionary* responseToDict(std::string response, bool colon);

    /**
     * @note[short] MacOS (ARM): 0x4767c4
     * @note[short] MacOS (Intel): 0x51bae0
     * @note[short] Windows: 0x219280
     * @note[short] iOS: 0x90fec
     * @note[short] Android
     */
    static GameLevelManager* sharedState();

    /**
     * @note[short] MacOS (ARM): 0x494bc0
     * @note[short] MacOS (Intel): 0x53d9b0
     * @note[short] Windows: 0x21b9a0
     * @note[short] iOS: 0xa5ef8
     * @note[short] Android
     */
    virtual bool init();

    /**
     * @note[short] MacOS (ARM): 0x4c2128
     * @note[short] MacOS (Intel): 0x56f560
     * @note[short] Windows: 0x255710
     * @note[short] iOS: 0xca338
     * @note[short] Android
     */
    bool acceptFriendRequest(int accountID, int requestID);

    /**
     * @note[short] MacOS (ARM): 0x4975d8
     * @note[short] MacOS (Intel): 0x540740
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xa78ec
     * @note[short] Android
     */
    int accountIDForUserID(int userID);

    /**
     * @note[short] MacOS (ARM): 0x4a06c4
     * @note[short] MacOS (Intel): 0x54a780
     * @note[short] Windows: 0x221aa0
     * @note[short] Android
     */
    void addDLToActive(char const* key);

    /**
     * @note[short] Android
     */
    bool addThreadMembers(int p0, cocos2d::CCArray* p1);

    /**
     * @note[short] Windows: 0x244390
     * @note[short] Android
     */
    bool adminClearReportedContent(int p0, std::string const& p1);

    /**
     * @note[short] Windows: 0x247bc0
     * @note[short] Android
     */
    bool adminCloseCase(int p0, int p1, std::string const& p2);

    /**
     * @note[short] Android
     */
    bool adminCommentBan(int p0, bool p1, int p2, std::string const& p3, std::vector<int> const& p4);

    /**
     * @note[short] MacOS (ARM): 0x4c1e10
     * @note[short] MacOS (Intel): 0x56f280
     * @note[short] Android
     */
    bool adminCommentUnban(int p0, std::string const& p1);

    /**
     * @note[short] MacOS (ARM): 0x4c1a48
     * @note[short] MacOS (Intel): 0x56eec0
     * @note[short] Android
     */
    bool adminDeleteUserComments(int p0, AdminDeleteScope p1, std::string const& p2, std::vector<int> const& p3);

    /**
     * @note[short] Android
     */
    bool adminFreezeAccount(int p0, bool p1, int p2, std::string const& p3, std::vector<int> const& p4);

    /**
     * @note[short] Windows: 0x245560
     * @note[short] Android
     */
    bool adminGetAbuseInfo(int p0, int p1, int p2);

    /**
     * @note[short] Windows: 0x246d70
     * @note[short] Android
     */
    bool adminGetAccountReview(int p0);

    /**
     * @note[short] Windows: 0x242e00
     * @note[short] Android
     */
    bool adminGetReportedContent(int p0, int p1, int p2, int p3);

    /**
     * @note[short] Windows: 0x244880
     * @note[short] Android
     */
    bool adminGetReportQueue(int p0, int p1, int p2);

    /**
     * @note[short] Windows: 0x241fc0
     * @note[short] Android
     */
    bool adminGetUserHistory(int p0, int p1);

    /**
     * @note[short] Android
     */
    bool adminMessageBan(int p0, bool p1, int p2, std::string const& p3, std::vector<int> const& p4);

    /**
     * @note[short] Android
     */
    bool adminMessageUnban(int p0, std::string const& p1);

    /**
     * @note[short] Android
     */
    bool adminNameLock(int p0, std::string const& p1, std::vector<int> const& p2);

    /**
     * @note[short] Android
     */
    bool adminNameUnlock(int p0, std::string const& p1);

    /**
     * @note[short] Windows: 0x247f90
     * @note[short] Android
     */
    bool adminThreadAction(int p0, std::string const& p1, long long p2);

    /**
     * @note[short] Android
     */
    bool adminTrendingBan(int p0, std::string const& p1, std::vector<int> const& p2);

    /**
     * @note[short] Android
     */
    bool adminTrendingUnban(int p0, std::string const& p1);

    /**
     * @note[short] Android
     */
    bool adminUnfreezeAccount(int p0, std::string const& p1);

    /**
     * @note[short] Android
     */
    bool adminUploadBan(int p0, bool p1, int p2, std::string const& p3, std::vector<int> const& p4);

    /**
     * @note[short] Android
     */
    bool adminUploadUnban(int p0, std::string const& p1);

    /**
     * @note[short] MacOS (ARM): 0x4af2e0
     * @note[short] MacOS (Intel): 0x55aed0
     * @note[short] Windows: 0x2417b0
     * @note[short] Android
     */
    void appendModReason(std::string& p0, std::string const& p1, std::vector<int> const& p2);

    /**
     * @note[short] Windows: 0x227980
     * @note[short] Android
     */
    int applyDeathBlob(int p0, std::string const& p1);

    /**
     * @note[short] Windows: 0x2280c0
     * @note[short] Android
     */
    void applyLevelControlsSection(GJGameLevel* p0, std::string const& p1);

    /**
     * @note[short] Windows: 0x252c20
     * @note[short] Android
     */
    void applyThreadAddReply(int p0, std::string const& p1);

    /**
     * @note[short] MacOS (ARM): 0x4b2778
     * @note[short] MacOS (Intel): 0x55e520
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb938c
     * @note[short] Android
     */
    bool areGauntletsLoaded();

    /**
     * @note[short] MacOS (ARM): 0x4b62a0
     * @note[short] MacOS (Intel): 0x562890
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void banUser(int accountID);

    /**
     * @note[short] MacOS (ARM): 0x4ce104
     * @note[short] MacOS (Intel): 0x57c0d0
     * @note[short] Windows: 0x256620
     * @note[short] iOS: 0xcabb0
     * @note[short] Android
     */
    bool blockUser(int accountID);

    /**
     * @note[short] MacOS (ARM): 0x4c95cc
     * @note[short] MacOS (Intel): 0x576fc0
     * @note[short] Windows: 0x251df0
     * @note[short] Android
     */
    bool claimNotificationReward(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4a3df4
     * @note[short] MacOS (Intel): 0x54e1e0
     * @note[short] Windows: 0x224050
     * @note[short] Android
     */
    void cleanupDailyLevels();

    /**
     * @note[short] Windows: 0x228c60
     * @note[short] Android
     */
    void clearDeathDataInstances(GJGameLevel* p0, bool p1);

    /**
     * @note[short] Android
     */
    void clearPlatformerSaveJournal();

    /**
     * @note[short] Android
     */
    int clearPlatformerSaves(int mode);

    /**
     * @note[short] Windows: 0x223c50
     * @note[short] Android
     */
    std::vector<std::pair<std::string, int>> collectPlatformerJournalKeys(bool local);

    /**
     * @note[short] MacOS (ARM): 0x4bd998
     * @note[short] MacOS (Intel): 0x56aa60
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xc0510
     * @note[short] Android
     */
    cocos2d::CCArray* createAndGetAccountComments(std::string str, int accountID);

    /**
     * @note[short] MacOS (ARM): 0x4bda50
     * @note[short] MacOS (Intel): 0x56aaf0
     * @note[short] Windows: 0x23d680
     * @note[short] iOS: 0xc05b0
     * @note[short] Android
     */
    cocos2d::CCArray* createAndGetCommentsFull(std::string p0, int p1, bool p2, CommentKeyType p3);

    /**
     * @note[short] Windows: 0x230750
     * @note[short] Android
     */
    cocos2d::CCArray* createAndGetEditorSoundConfigs(std::string p0);

    /**
     * @note[short] MacOS (ARM): 0x4bd578
     * @note[short] MacOS (Intel): 0x56a660
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xc0260
     * @note[short] Android
     */
    cocos2d::CCArray* createAndGetLevelComments(std::string p0, int p1, CommentKeyType p2);

    /**
     * @note[short] MacOS (ARM): 0x499834
     * @note[short] MacOS (Intel): 0x542ee0
     * @note[short] Windows: 0x21e6a0
     * @note[short] Android
     */
    cocos2d::CCArray* createAndGetLevelLists(std::string str);

    /**
     * @note[short] MacOS (ARM): 0x497830
     * @note[short] MacOS (Intel): 0x540a10
     * @note[short] Windows: 0x21e130
     * @note[short] iOS: 0xa7ae8
     * @note[short] Android
     */
    cocos2d::CCArray* createAndGetLevels(std::string str);

    /**
     * @note[short] MacOS (ARM): 0x49a294
     * @note[short] MacOS (Intel): 0x543950
     * @note[short] Windows: 0x21e970
     * @note[short] iOS: 0xa9970
     * @note[short] Android
     */
    cocos2d::CCArray* createAndGetMapPacks(std::string str);

    /**
     * @note[short] MacOS (ARM): 0x49ada8
     * @note[short] MacOS (Intel): 0x5445a0
     * @note[short] Windows: 0x21ec40
     * @note[short] iOS: 0xaa0a0
     * @note[short] Android
     */
    cocos2d::CCArray* createAndGetScores(std::string str, GJScoreType type);

    /**
     * @note[short] MacOS (ARM): 0x495280
     * @note[short] MacOS (Intel): 0x53e200
     * @note[short] Windows: 0x21bff0
     * @note[short] iOS: 0xa6390
     * @note[short] Android
     */
    GJGameLevel* createNewLevel();

    /**
     * @note[short] MacOS (ARM): 0x4960b4
     * @note[short] MacOS (Intel): 0x53f140
     * @note[short] Windows: 0x21cb30
     * @note[short] iOS: 0xa6cc4
     * @note[short] Android
     */
    GJLevelList* createNewLevelList();

    /**
     * @note[short] MacOS (ARM): 0x4a0500
     * @note[short] MacOS (Intel): 0x54a5e0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    std::string createPageInfo(int total, int start, int count);

    /**
     * @note[short] MacOS (ARM): 0x4a4bd8
     * @note[short] MacOS (Intel): 0x54f030
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    GJSmartTemplate* createSmartTemplate();

    /**
     * @note[short] MacOS (ARM): 0x4a5450
     * @note[short] MacOS (Intel): 0x54f9d0
     * @note[short] Windows: 0x225150
     * @note[short] iOS: 0xb14b8
     * @note[short] Android
     */
    void dataLoaded(DS_Dictionary* dict);

    /**
     * @note[short] MacOS (ARM): 0x4c1024
     * @note[short] MacOS (Intel): 0x56e430
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void deleteAccountComment(int id, int accountID);

    /**
     * @note[short] MacOS (ARM): 0x4c08d8
     * @note[short] MacOS (Intel): 0x56dbc0
     * @note[short] Windows: 0x240290
     * @note[short] Android
     */
    void deleteComment(int id, CommentType type, int parentID);

    /**
     * @note[short] Windows: 0x240b30
     * @note[short] Android
     */
    void deleteComments(CommentType p0, std::vector<BulkCommentKey> const& p1, std::string const& p2, std::vector<int> const& p3);

    /**
     * @note[short] MacOS (ARM): 0x4cc79c
     * @note[short] MacOS (Intel): 0x57a610
     * @note[short] Windows: 0x2550e0
     * @note[short] iOS: 0xc9d68
     * @note[short] Android
     */
    bool deleteFriendRequests(int accountID, cocos2d::CCArray* accounts, bool sent);

    /**
     * @note[short] MacOS (ARM): 0x495d18
     * @note[short] MacOS (Intel): 0x53ed90
     * @note[short] Windows: 0x21c870
     * @note[short] iOS: 0xa6a28
     * @note[short] Android
     */
    void deleteLevel(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x4c08c8
     * @note[short] MacOS (Intel): 0x56dbb0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void deleteLevelComment(int id, int levelID);

    /**
     * @note[short] Windows: 0x259650
     * @note[short] Android
     */
    bool deleteLevelControls(int p0);

    /**
     * @note[short] MacOS (ARM): 0x496558
     * @note[short] MacOS (Intel): 0x53f690
     * @note[short] Windows: 0x21d120
     * @note[short] iOS: 0xa7014
     * @note[short] Android
     */
    void deleteLevelList(GJLevelList* list);

    /**
     * @note[short] MacOS (ARM): 0x4cc790
     * @note[short] MacOS (Intel): 0x57a5f0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xc9d5c
     * @note[short] Android
     */
    bool deleteSentFriendRequest(int accountID);

    /**
     * @note[short] Windows: 0x22fb80
     * @note[short] Android
     */
    void deleteServerEditorSound(int p0, std::string const& p1, std::vector<int> const& p2);

    /**
     * @note[short] MacOS (ARM): 0x4b5d04
     * @note[short] MacOS (Intel): 0x562240
     * @note[short] Windows: 0x234980
     * @note[short] Android
     */
    void deleteServerLevel(int p0, std::string const& p1, std::vector<int> const& p2);

    /**
     * @note[short] MacOS (ARM): 0x4aedbc
     * @note[short] MacOS (Intel): 0x55a900
     * @note[short] Windows: 0x22d7a0
     * @note[short] Android
     */
    void deleteServerLevelList(int p0, std::string const& p1, std::vector<int> const& p2);

    /**
     * @note[short] MacOS (ARM): 0x4a4c1c
     * @note[short] MacOS (Intel): 0x54f070
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void deleteSmartTemplate(GJSmartTemplate* smartTemplate);

    /**
     * @note[short] MacOS (ARM): 0x4bc664
     * @note[short] MacOS (Intel): 0x5696d0
     * @note[short] Windows: 0x23b9a0
     * @note[short] Android
     */
    bool deleteUserMessages(GJUserMessage* message, cocos2d::CCArray* messages, bool isSender);

    /**
     * @note[short] Windows: 0x22f3f0
     * @note[short] Android
     */
    void downloadEditorSoundConfig(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4b27cc
     * @note[short] MacOS (Intel): 0x55e580
     * @note[short] Windows: 0x231c00
     * @note[short] iOS: 0xb93b4
     * @note[short] Android
     */
    void downloadLevel(int id, bool gauntletLevel, int dailyID);

    /**
     * @note[short] MacOS (ARM): 0x4bbd1c
     * @note[short] MacOS (Intel): 0x568d20
     * @note[short] Windows: 0x23b3a0
     * @note[short] Android
     */
    void downloadUserMessage(int id, bool sent);

    /**
     * @note[short] Windows: 0x23dc80
     * @note[short] Android
     */
    void dropIgnoredRequestLists();

    /**
     * @note[short] Android
     */
    bool dtShouldUploadLevel(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x4a4fa8
     * @note[short] MacOS (Intel): 0x54f4b0
     * @note[short] Windows: 0x224b60
     * @note[short] iOS: 0xb10fc
     * @note[short] Android
     */
    void encodeDataTo(DS_Dictionary* dict);

    /**
     * @note[short] Android
     */
    void evictDeathDataCache(int levelID);

    /**
     * @note[short] MacOS (ARM): 0x4a4c7c
     * @note[short] MacOS (Intel): 0x54f0f0
     * @note[short] Windows: 0x2247a0
     * @note[short] iOS: 0xb0b7c
     * @note[short] Android
     */
    void firstSetup();

    /**
     * @note[short] MacOS (ARM): 0x4a42a8
     * @note[short] MacOS (Intel): 0x54e6f0
     * @note[short] Windows: 0x224400
     * @note[short] iOS: 0xb077c
     * @note[short] Android
     */
    void followUser(int id);

    /**
     * @note[short] Windows: 0x250db0
     * @note[short] Android
     */
    bool followUserOnline(int p0, bool p1);

    /**
     * @note[short] Android
     */
    void forceDeathDataRefetch(int levelID, int levelVersion);

    /**
     * @note[short] MacOS (ARM): 0x4bae94
     * @note[short] MacOS (Intel): 0x567d60
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xbed9c
     * @note[short] Android
     */
    GJFriendRequest* friendRequestFromAccountID(int accountID);

    /**
     * @note[short] Windows: 0x258140
     * @note[short] Android
     */
    void friendRequestWasRemoved(int accountID, bool sent);

    /**
     * @note[short] MacOS (ARM): 0x4bd970
     * @note[short] MacOS (Intel): 0x56aa40
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    const char* getAccountCommentKey(int accountID, int page);

    /**
     * @note[short] MacOS (ARM): 0x4bd640
     * @note[short] MacOS (Intel): 0x56a6f0
     * @note[short] Windows: 0x23cee0
     * @note[short] iOS: 0xc030c
     * @note[short] Android
     */
    void getAccountComments(int accountID, int page, int total);

    /**
     * @note[short] MacOS (ARM): 0x4acc3c
     * @note[short] MacOS (Intel): 0x5584d0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb5bd0
     * @note[short] Android
     */
    int getActiveDailyID(GJTimedLevelType type);

    /**
     * @note[short] MacOS (ARM): 0x4a4af8
     * @note[short] MacOS (Intel): 0x54ef40
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb0a14
     * @note[short] Android
     */
    GJSmartTemplate* getActiveSmartTemplate();

    /**
     * @note[short] MacOS (ARM): 0x4a4c4c
     * @note[short] MacOS (Intel): 0x54f0c0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    cocos2d::CCArray* getAllSmartTemplates();

    /**
     * @note[short] MacOS (ARM): 0x4d4288
     * @note[short] MacOS (Intel): 0x5825c0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xcdf34
     * @note[short] Android
     */
    cocos2d::CCDictionary* getAllUsedSongIDs();

    /**
     * @note[short] MacOS (ARM): 0x4a7134
     * @note[short] MacOS (Intel): 0x551c70
     * @note[short] Windows: 0x2264e0
     * @note[short] iOS: 0xb277c
     * @note[short] Android
     */
    std::string getBasePostString();

    /**
     * @note[short] MacOS (ARM): 0x4d4180
     * @note[short] MacOS (Intel): 0x5824d0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xcde60
     * @note[short] Android
     */
    bool getBoolForKey(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4bd38c
     * @note[short] MacOS (Intel): 0x56a4a0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xc0188
     * @note[short] Android
     */
    std::string getCommentKey(int ID, int page, int mode, CommentKeyType keytype);

    /**
     * @note[short] MacOS (ARM): 0x49eb48
     * @note[short] MacOS (Intel): 0x548a20
     * @note[short] Windows: 0x2202d0
     * @note[short] iOS: 0xac9d0
     * @note[short] Android
     */
    int getCompletedDailyLevels();

    /**
     * @note[short] MacOS (ARM): 0x49ed14
     * @note[short] MacOS (Intel): 0x548c20
     * @note[short] Windows: 0x2204e0
     * @note[short] iOS: 0xacb38
     * @note[short] Android
     */
    int getCompletedEventLevels(int minStars, int maxStars);

    /**
     * @note[short] MacOS (ARM): 0x49eef4
     * @note[short] MacOS (Intel): 0x548e30
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xaccac
     * @note[short] Android
     */
    int getCompletedGauntletDemons();

    /**
     * @note[short] MacOS (ARM): 0x49efcc
     * @note[short] MacOS (Intel): 0x548ef0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xacd64
     * @note[short] Android
     */
    int getCompletedGauntletLevels();

    /**
     * @note[short] MacOS (ARM): 0x49d114
     * @note[short] MacOS (Intel): 0x546c40
     * @note[short] Windows: 0x21f3b0
     * @note[short] iOS: 0xabb10
     * @note[short] Android
     */
    cocos2d::CCArray* getCompletedLevels(bool useOrbCompletion);

    /**
     * @note[short] MacOS (ARM): 0x49e974
     * @note[short] MacOS (Intel): 0x548820
     * @note[short] Windows: 0x2200b0
     * @note[short] iOS: 0xac860
     * @note[short] Android
     */
    int getCompletedWeeklyLevels();

    /**
     * @note[short] MacOS (ARM): 0x4d2c74
     * @note[short] MacOS (Intel): 0x580fd0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xcd764
     * @note[short] Android
     */
    int getDailyID(GJTimedLevelType type);

    /**
     * @note[short] MacOS (ARM): 0x4d2ca8
     * @note[short] MacOS (Intel): 0x581000
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    int getDailyTimer(GJTimedLevelType type);

    /**
     * @note[short] Windows: 0x2283a0
     * @note[short] Android
     */
    void getDeathData(int levelID, int levelVersion, bool refresh);

    /**
     * @note[short] Android
     */
    int getDeathDataVersion(int levelID);

    /**
     * @note[short] Windows: 0x2277b0
     * @note[short] Android
     */
    std::string getDeathDisplayData(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4bec90
     * @note[short] MacOS (Intel): 0x56be10
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getDeleteCommentKey(int parentID, int id, int type);

    /**
     * @note[short] MacOS (ARM): 0x4bcb58
     * @note[short] MacOS (Intel): 0x569bd0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getDeleteMessageKey(int id, bool sent);

    /**
     * @note[short] MacOS (ARM): 0x49d3b8
     * @note[short] MacOS (Intel): 0x546e10
     * @note[short] Windows: 0x21f560
     * @note[short] iOS: 0xabc34
     * @note[short] Android
     */
    std::string getDemonLevelsString();

    /**
     * @note[short] MacOS (ARM): 0x4bec40
     * @note[short] MacOS (Intel): 0x56bdd0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getDescKey(int levelID);

    /**
     * @note[short] MacOS (ARM): 0x4abc34
     * @note[short] MacOS (Intel): 0x5572b0
     * @note[short] Windows: 0x22a3b0
     * @note[short] Android
     */
    std::string getDifficultyStr(bool isNA, bool isEasy, bool isNormal, bool isHard, bool isHarder, bool isInsane, bool isDemon, bool isAuto);

    /**
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getDiffKey(int diff);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    bool getDiffVal(int diff);

    /**
     * @note[short] Windows: 0x22e9d0
     * @note[short] iOS: 0xb7de8
     * @note[short] Android
     */
    void getEditorSoundConfigs(GJSearchObject* p0);

    /**
     * @note[short] MacOS (ARM): 0x4a483c
     * @note[short] MacOS (Intel): 0x54ec70
     * @note[short] Windows: 0x224660
     * @note[short] iOS: 0xb08cc
     * @note[short] Android
     */
    std::string getFolderName(int id, bool local);

    /**
     * @note[short] MacOS (ARM): 0x4c8c0c
     * @note[short] MacOS (Intel): 0x5765f0
     * @note[short] Windows: 0x251210
     * @note[short] Android
     */
    void getFollowing();

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    const char* getFriendRequestKey(bool p0, int p1, std::string const& p2, bool p3);

    /**
     * @note[short] MacOS (ARM): 0x4cbe10
     * @note[short] MacOS (Intel): 0x579ba0
     * @note[short] Windows: 0x254070
     * @note[short] Android
     */
    void getFriendRequests(bool p0, int p1, int p2, std::string const& p3, bool p4);

    /**
     * @note[short] MacOS (ARM): 0x4b263c
     * @note[short] MacOS (Intel): 0x55e400
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getGauntletKey(int id);

    /**
     * @note[short] MacOS (ARM): 0x4b21e0
     * @note[short] MacOS (Intel): 0x55df00
     * @note[short] Windows: 0x2318f0
     * @note[short] iOS: 0xb9080
     * @note[short] Android
     */
    void getGauntletLevels(int id);

    /**
     * @note[short] MacOS (ARM): 0x4b1ab0
     * @note[short] MacOS (Intel): 0x55d7c0
     * @note[short] Windows: 0x230cd0
     * @note[short] iOS: 0xb8c0c
     * @note[short] Android
     */
    void getGauntlets();

    /**
     * @note[short] MacOS (ARM): 0x4b19f0
     * @note[short] MacOS (Intel): 0x55d700
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb8bcc
     * @note[short] Android
     */
    std::string getGauntletSearchKey(int id);

    /**
     * @note[short] MacOS (ARM): 0x4d2254
     * @note[short] MacOS (Intel): 0x580570
     * @note[short] Windows: 0x25e270
     * @note[short] Android
     */
    bool getGJChallenges();

    /**
     * @note[short] Windows: 0x2313d0
     * @note[short] iOS: 0xb8e3c
     * @note[short] Android
     */
    void getGJContentStatus();

    /**
     * @note[short] MacOS (ARM): 0x4d26b4
     * @note[short] MacOS (Intel): 0x580a20
     * @note[short] Windows: 0x25f690
     * @note[short] iOS: 0xcd2e8
     * @note[short] Android
     */
    bool getGJDailyLevelState(GJTimedLevelType type);

    /**
     * @note[short] MacOS (ARM): 0x4d1c68
     * @note[short] MacOS (Intel): 0x57fe80
     * @note[short] Windows: 0x25ce00
     * @note[short] iOS: 0xccc00
     * @note[short] Android
     */
    bool getGJRewards(int type);

    /**
     * @note[short] MacOS (ARM): 0x4d196c
     * @note[short] MacOS (Intel): 0x57fb70
     * @note[short] Windows: 0x25be60
     * @note[short] Android
     */
    bool getGJSecretReward(std::string key);

    /**
     * @note[short] MacOS (ARM): 0x4ba528
     * @note[short] MacOS (Intel): 0x5673a0
     * @note[short] Windows: 0x23a610
     * @note[short] iOS: 0xbe794
     * @note[short] Android
     */
    void getGJUserInfo(int id);

    /**
     * @note[short] MacOS (ARM): 0x49ceb4
     * @note[short] MacOS (Intel): 0x5469b0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    int getHighestLevelOrder();

    /**
     * @note[short] MacOS (ARM): 0x4d3f68
     * @note[short] MacOS (Intel): 0x5822e0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xcdd64
     * @note[short] Android
     */
    int getIntForKey(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4b62a4
     * @note[short] MacOS (Intel): 0x5628a0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xbb9c8
     * @note[short] Android
     */
    std::string getLeaderboardKey(LeaderboardType type, LeaderboardStat stat);

    /**
     * @note[short] MacOS (ARM): 0x4b88c4
     * @note[short] MacOS (Intel): 0x565340
     * @note[short] Windows: 0x2380b0
     * @note[short] iOS: 0xbd33c
     * @note[short] Android
     */
    void getLeaderboardScores(LeaderboardType type, LeaderboardStat stat);

    /**
     * @note[short] MacOS (ARM): 0x4ac1c0
     * @note[short] MacOS (Intel): 0x557890
     * @note[short] Windows: 0x22a660
     * @note[short] Android
     */
    std::string getLengthStr(bool isTiny, bool isShort, bool isMedium, bool isLong, bool isXL, bool isPlat);

    /**
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getLenKey(int len);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    bool getLenVal(int len);

    /**
     * @note[short] MacOS (ARM): 0x4bcec8
     * @note[short] MacOS (Intel): 0x569f80
     * @note[short] Windows: 0x23c2f0
     * @note[short] iOS: 0xbfdec
     * @note[short] Android
     */
    void getLevelComments(int ID, int page, int total, int mode, CommentKeyType keytype);

    /**
     * @note[short] Windows: 0x259cb0
     * @note[short] Android
     */
    void getLevelControls(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4b27a0
     * @note[short] MacOS (Intel): 0x55e560
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getLevelDownloadKey(int levelID, bool isGauntlet, int dailyID);

    /**
     * @note[short] MacOS (ARM): 0x4950d4
     * @note[short] MacOS (Intel): 0x53e030
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getLevelKey(int levelID);

    /**
     * @note[short] MacOS (ARM): 0x4b8ee4
     * @note[short] MacOS (Intel): 0x5659e0
     * @note[short] Windows: 0x238790
     * @note[short] iOS: 0xbd74c
     * @note[short] Android
     */
    void getLevelLeaderboard(GJGameLevel* level, LevelLeaderboardType type, LevelLeaderboardMode mode);

    /**
     * @note[short] MacOS (ARM): 0x4b9cec
     * @note[short] MacOS (Intel): 0x566b40
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getLevelLeaderboardKey(int levelID, LevelLeaderboardType type, LevelLeaderboardMode mode);

    /**
     * @note[short] MacOS (ARM): 0x49669c
     * @note[short] MacOS (Intel): 0x53f7c0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getLevelListKey(int listID);

    /**
     * @note[short] MacOS (ARM): 0x4af484
     * @note[short] MacOS (Intel): 0x55b030
     * @note[short] Windows: 0x22db00
     * @note[short] iOS: 0xb7618
     * @note[short] Android
     */
    void getLevelLists(GJSearchObject* object);

    /**
     * @note[short] Windows: 0x2538d0
     * @note[short] Android
     */
    void getLevelRateInfo(int id);

    /**
     * @note[short] MacOS (ARM): 0x4ad9e4
     * @note[short] MacOS (Intel): 0x559470
     * @note[short] Windows: 0x22bfa0
     * @note[short] iOS: 0xb6690
     * @note[short] Android
     */
    void getLevelSaveData();

    /**
     * @note[short] MacOS (ARM): 0x4d1608
     * @note[short] MacOS (Intel): 0x57f850
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getLikeAccountItemKey(LikeItemType type, int id, bool liked, int parentID);

    /**
     * @note[short] MacOS (ARM): 0x4d0f28
     * @note[short] MacOS (Intel): 0x57f210
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getLikeItemKey(LikeItemType type, int id, bool liked, int parentID);

    /**
     * @note[short] MacOS (ARM): 0x495200
     * @note[short] MacOS (Intel): 0x53e190
     * @note[short] Windows: 0x21bf80
     * @note[short] iOS: 0xa6324
     * @note[short] Android
     */
    GJGameLevel* getLocalLevel(int uniqueID);

    /**
     * @note[short] MacOS (ARM): 0x4950fc
     * @note[short] MacOS (Intel): 0x53e050
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    GJGameLevel* getLocalLevelByName(std::string name);

    /**
     * @note[short] Windows: 0x21cac0
     * @note[short] Android
     */
    GJLevelList* getLocalLevelList(int uniqueID);

    /**
     * @note[short] MacOS (ARM): 0x49cef0
     * @note[short] MacOS (Intel): 0x5469f0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    int getLowestLevelOrder();

    /**
     * @note[short] MacOS (ARM): 0x494d00
     * @note[short] MacOS (Intel): 0x53db90
     * @note[short] Windows: 0x21bba0
     * @note[short] iOS: 0xa6038
     * @note[short] Android
     */
    GJGameLevel* getMainLevel(int levelID, bool dontGetLevelString);

    /**
     * @note[short] MacOS (ARM): 0x4adfb0
     * @note[short] MacOS (Intel): 0x559a40
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getMapPackKey(int pack);

    /**
     * @note[short] MacOS (ARM): 0x4adc94
     * @note[short] MacOS (Intel): 0x559700
     * @note[short] Windows: 0x22c6f0
     * @note[short] iOS: 0xb6830
     * @note[short] Android
     */
    void getMapPacks(GJSearchObject* object);

    /**
     * @note[short] MacOS (ARM): 0x4bc058
     * @note[short] MacOS (Intel): 0x569070
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getMessageKey(int id);

    /**
     * @note[short] MacOS (ARM): 0x4bb22c
     * @note[short] MacOS (Intel): 0x568170
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    const char* getMessagesKey(bool sent, int page);

    /**
     * @note[short] MacOS (ARM): 0x4bceb4
     * @note[short] MacOS (Intel): 0x569f60
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void getNews();

    /**
     * @note[short] MacOS (ARM): 0x4a4b08
     * @note[short] MacOS (Intel): 0x54ef60
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    int getNextFreeTemplateID();

    /**
     * @note[short] MacOS (ARM): 0x495724
     * @note[short] MacOS (Intel): 0x53e6f0
     * @note[short] Windows: 0x21c300
     * @note[short] Android
     */
    std::string getNextLevelName(std::string name);

    /**
     * @note[short] MacOS (ARM): 0x4c8034
     * @note[short] MacOS (Intel): 0x575a20
     * @note[short] Windows: 0x24f310
     * @note[short] Android
     */
    bool getNotifications(int p0, int p1);

    /**
     * @note[short] MacOS (ARM): 0x4acc8c
     * @note[short] MacOS (Intel): 0x558520
     * @note[short] Windows: 0x22ab80
     * @note[short] iOS: 0xb5c20
     * @note[short] Android
     */
    void getOnlineLevels(GJSearchObject* object);

    /**
     * @note[short] MacOS (ARM): 0x4a03e8
     * @note[short] MacOS (Intel): 0x54a4f0
     * @note[short] Windows: 0x2218d0
     * @note[short] iOS: 0xadad8
     * @note[short] Android
     */
    const char* getPageInfo(char const* key);

    /**
     * @note[short] Android
     */
    void getPlatformerSaveStats(int mode, int& count, unsigned long& size);

    /**
     * @note[short] MacOS (ARM): 0x4bec68
     * @note[short] MacOS (Intel): 0x56bdf0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    const char* getPostCommentKey(int parentID);

    /**
     * @note[short] MacOS (ARM): 0x4b5a84
     * @note[short] MacOS (Intel): 0x561fc0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getRateStarsKey(int levelID);

    /**
     * @note[short] MacOS (ARM): 0x4d34d8
     * @note[short] MacOS (Intel): 0x581840
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getReportKey(int levelID);

    /**
     * @note[short] MacOS (ARM): 0x49f0a4
     * @note[short] MacOS (Intel): 0x548fb0
     * @note[short] Windows: 0x2207e0
     * @note[short] iOS: 0xace1c
     * @note[short] Android
     */
    GJGameLevel* getSavedDailyLevel(int dailyID);

    /**
     * @note[short] MacOS (ARM): 0x49f3e0
     * @note[short] MacOS (Intel): 0x5492b0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xacfa8
     * @note[short] Android
     */
    GJGameLevel* getSavedDailyLevelFromLevelID(int id);

    /**
     * @note[short] MacOS (ARM): 0x4b2664
     * @note[short] MacOS (Intel): 0x55e420
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb9308
     * @note[short] Android
     */
    GJMapPack* getSavedGauntlet(int id);

    /**
     * @note[short] MacOS (ARM): 0x49f1b8
     * @note[short] MacOS (Intel): 0x5490b0
     * @note[short] Windows: 0x2208c0
     * @note[short] iOS: 0xacea0
     * @note[short] Android
     */
    GJGameLevel* getSavedGauntletLevel(int id);

    /**
     * @note[short] MacOS (ARM): 0x4997ec
     * @note[short] MacOS (Intel): 0x542e90
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xa92cc
     * @note[short] Android
     */
    GJGameLevel* getSavedLevel(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x49f2cc
     * @note[short] MacOS (Intel): 0x5491b0
     * @note[short] Windows: 0x220700
     * @note[short] iOS: 0xacf24
     * @note[short] Android
     */
    GJGameLevel* getSavedLevel(int id);

    /**
     * @note[short] MacOS (ARM): 0x4af934
     * @note[short] MacOS (Intel): 0x55b550
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb7968
     * @note[short] Android
     */
    GJLevelList* getSavedLevelList(int listID);

    /**
     * @note[short] MacOS (ARM): 0x49cdec
     * @note[short] MacOS (Intel): 0x5468e0
     * @note[short] Windows: 0x21f120
     * @note[short] Android
     */
    cocos2d::CCArray* getSavedLevelLists(int folder);

    /**
     * @note[short] MacOS (ARM): 0x49cc18
     * @note[short] MacOS (Intel): 0x5466f0
     * @note[short] Windows: 0x21ef40
     * @note[short] iOS: 0xab770
     * @note[short] Android
     */
    cocos2d::CCArray* getSavedLevels(bool favorite, int folder);

    /**
     * @note[short] MacOS (ARM): 0x4adfd8
     * @note[short] MacOS (Intel): 0x559a60
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    GJMapPack* getSavedMapPack(int id);

    /**
     * @note[short] MacOS (ARM): 0x4a0c70
     * @note[short] MacOS (Intel): 0x54ad10
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    cocos2d::CCScene* getSearchScene(char const* key);

    /**
     * @note[short] Windows: 0x253d40
     * @note[short] Android
     */
    void getSongUsage(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4b6844
     * @note[short] MacOS (Intel): 0x562e60
     * @note[short] Windows: 0x23dde0
     * @note[short] iOS: 0xbbc70
     * @note[short] Android
     */
    int getSplitIntFromKey(char const* key, int index);

    /**
     * @note[short] MacOS (ARM): 0x49d698
     * @note[short] MacOS (Intel): 0x5471b0
     * @note[short] Windows: 0x21f760
     * @note[short] iOS: 0xabe08
     * @note[short] Android
     */
    std::string getStarLevelsString();

    /**
     * @note[short] MacOS (ARM): 0x4bf034
     * @note[short] MacOS (Intel): 0x56c130
     * @note[short] Windows: 0x23e250
     * @note[short] Android
     */
    cocos2d::CCArray* getStoredLevelComments(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4a018c
     * @note[short] MacOS (Intel): 0x54a2c0
     * @note[short] Windows: 0x2217d0
     * @note[short] iOS: 0xad980
     * @note[short] Android
     */
    cocos2d::CCArray* getStoredOnlineLevels(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4cdf94
     * @note[short] MacOS (Intel): 0x57bf90
     * @note[short] Windows: 0x257b80
     * @note[short] iOS: 0xcaa9c
     * @note[short] Android
     */
    cocos2d::CCArray* getStoredUserList(UserListType type);

    /**
     * @note[short] MacOS (ARM): 0x4baeb4
     * @note[short] MacOS (Intel): 0x567da0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xbeda8
     * @note[short] Android
     */
    GJUserMessage* getStoredUserMessage(int id);

    /**
     * @note[short] MacOS (ARM): 0x4baedc
     * @note[short] MacOS (Intel): 0x567df0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    GJUserMessage* getStoredUserMessageReply(int id);

    /**
     * @note[short] MacOS (ARM): 0x4c7c24
     * @note[short] MacOS (Intel): 0x575610
     * @note[short] Windows: 0x24e560
     * @note[short] Android
     */
    bool getThreadInvites();

    /**
     * @note[short] MacOS (ARM): 0x4c77f0
     * @note[short] MacOS (Intel): 0x575170
     * @note[short] Windows: 0x24d340
     * @note[short] Android
     */
    cocos2d::CCArray* getThreadMembers(int id);

    /**
     * @note[short] Windows: 0x24b350
     * @note[short] Android
     */
    bool getThreadMessages(int p0, long long p1, long long p2, int p3, long long p4, std::string const& p5);

    /**
     * @note[short] Android
     */
    TodoReturn getThreadPastMembers(int p0);

    /**
     * @note[short] Windows: 0x24e480
     * @note[short] Android
     */
    cocos2d::CCArray* getThreadPendingInvites(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4c53d0
     * @note[short] MacOS (Intel): 0x572960
     * @note[short] Windows: 0x24a250
     * @note[short] Android
     */
    bool getThreads(int p0, std::string const& p1, int p2, std::string const& p3);

    /**
     * @note[short] MacOS (ARM): 0x4a08c0
     * @note[short] MacOS (Intel): 0x54a950
     * @note[short] Windows: 0x221e90
     * @note[short] iOS: 0xadd00
     * @note[short] Android
     */
    int getTimeLeft(char const* key, float length);

    /**
     * @note[short] MacOS (ARM): 0x4b9db4
     * @note[short] MacOS (Intel): 0x566bd0
     * @note[short] Windows: 0x239730
     * @note[short] Android
     */
    void getTopArtists(int page, int total);

    /**
     * @note[short] MacOS (ARM): 0x4ba15c
     * @note[short] MacOS (Intel): 0x566fa0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    const char* getTopArtistsKey(int page);

    /**
     * @note[short] MacOS (ARM): 0x4bc080
     * @note[short] MacOS (Intel): 0x569090
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getUploadMessageKey(int accountID);

    /**
     * @note[short] MacOS (ARM): 0x4ba500
     * @note[short] MacOS (Intel): 0x567380
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    const char* getUserInfoKey(int id);

    /**
     * @note[short] MacOS (ARM): 0x4ceaa4
     * @note[short] MacOS (Intel): 0x57cb10
     * @note[short] Windows: 0x257250
     * @note[short] iOS: 0xcb0dc
     * @note[short] Android
     */
    void getUserList(UserListType type);

    /**
     * @note[short] MacOS (ARM): 0x4baee8
     * @note[short] MacOS (Intel): 0x567e10
     * @note[short] Windows: 0x23aac0
     * @note[short] Android
     */
    void getUserMessages(bool sent, int page, int total);

    /**
     * @note[short] MacOS (ARM): 0x4ba184
     * @note[short] MacOS (Intel): 0x566fc0
     * @note[short] Windows: 0x239f10
     * @note[short] iOS: 0xbe568
     * @note[short] Android
     */
    void getUsers(GJSearchObject* object);

    /**
     * @note[short] Android
     */
    bool getUserSearch(std::string const& p0);

    /**
     * @note[short] MacOS (ARM): 0x49fbf4
     * @note[short] MacOS (Intel): 0x549d70
     * @note[short] Windows: 0x221390
     * @note[short] iOS: 0xad64c
     * @note[short] Android
     */
    void gotoLevelPage(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x4770a8
     * @note[short] MacOS (Intel): 0x51c4e0
     * @note[short] Windows: 0x219750
     * @note[short] iOS: 0x9166c
     * @note[short] Android
     */
    void handleIt(bool success, std::string response, std::string tag, GJHttpType type);

    /**
     * @note[short] MacOS (ARM): 0x476f3c
     * @note[short] MacOS (Intel): 0x51c3a0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x9152c
     * @note[short] Android
     */
    void handleItDelayed(bool success, std::string response, std::string tag, GJHttpType type);

    /**
     * @note[short] MacOS (ARM): 0x47be10
     * @note[short] MacOS (Intel): 0x5225f0
     * @note[short] Windows: 0x2196d0
     * @note[short] iOS: 0x963e8
     * @note[short] Android
     */
    void handleItND(cocos2d::CCNode* node, void* data);

    /**
     * @note[short] MacOS (ARM): 0x4d2c28
     * @note[short] MacOS (Intel): 0x580f90
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    bool hasDailyStateBeenLoaded(GJTimedLevelType type);

    /**
     * @note[short] MacOS (ARM): 0x4b2fc0
     * @note[short] MacOS (Intel): 0x55eea0
     * @note[short] Windows: 0x233a80
     * @note[short] iOS: 0xb9948
     * @note[short] Android
     */
    bool hasDownloadedLevel(int id);

    /**
     * @note[short] MacOS (ARM): 0x4ad9dc
     * @note[short] MacOS (Intel): 0x559460
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    bool hasDownloadedList(int id);

    /**
     * @note[short] MacOS (ARM): 0x4d173c
     * @note[short] MacOS (Intel): 0x57f970
     * @note[short] Windows: 0x25bd70
     * @note[short] iOS: 0xcc95c
     * @note[short] Android
     */
    bool hasLikedAccountItem(LikeItemType type, int id, bool liked, int parentID);

    /**
     * @note[short] MacOS (ARM): 0x4d1634
     * @note[short] MacOS (Intel): 0x57f870
     * @note[short] Windows: 0x25bd70
     * @note[short] iOS: 0xcc8d0
     * @note[short] Android
     */
    bool hasLikedItem(LikeItemType type, int id, bool liked, int parentID);

    /**
     * @note[short] MacOS (ARM): 0x4d0d7c
     * @note[short] MacOS (Intel): 0x57f080
     * @note[short] Windows: 0x25bce0
     * @note[short] iOS: 0xcc360
     * @note[short] Android
     */
    bool hasLikedItemFullCheck(LikeItemType p0, int p1, int p2);

    /**
     * @note[short] MacOS (ARM): 0x4b2130
     * @note[short] MacOS (Intel): 0x55de30
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb8fe0
     * @note[short] Android
     */
    bool hasNewDaily(GJTimedLevelType p0);

    /**
     * @note[short] MacOS (ARM): 0x4b2188
     * @note[short] MacOS (Intel): 0x55de80
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb9028
     * @note[short] Android
     */
    bool hasNewGauntlets();

    /**
     * @note[short] Windows: 0x2348a0
     * @note[short] Android
     */
    bool hasRatedDemon(int id);

    /**
     * @note[short] Windows: 0x2347c0
     * @note[short] Android
     */
    bool hasRatedLevelStars(int id);

    /**
     * @note[short] Android
     */
    bool hasReportedLevel(int id);

    /**
     * @note[short] MacOS (ARM): 0x4bcb80
     * @note[short] MacOS (Intel): 0x569bf0
     * @note[short] Windows: 0x23c1a0
     * @note[short] iOS: 0xbfb94
     * @note[short] Android
     */
    void invalidateMessages(bool sent, bool reload);

    /**
     * @note[short] MacOS (ARM): 0x4ccd60
     * @note[short] MacOS (Intel): 0x57ac30
     * @note[short] Windows: 0x2586c0
     * @note[short] iOS: 0xca084
     * @note[short] Android
     */
    void invalidateRequests(bool sent, bool reload);

    /**
     * @note[short] MacOS (ARM): 0x4c870c
     * @note[short] MacOS (Intel): 0x576120
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xc7534
     * @note[short] Android
     */
    void invalidateUserList(UserListType type, bool reload);

    /**
     * @note[short] Android
     */
    bool isDeathDataFetched(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4a05d0
     * @note[short] MacOS (Intel): 0x54a6a0
     * @note[short] Windows: 0x2219d0
     * @note[short] iOS: 0xadbac
     * @note[short] Android
     */
    bool isDLActive(char const* tag);

    /**
     * @note[short] MacOS (ARM): 0x4a41a4
     * @note[short] MacOS (Intel): 0x54e5f0
     * @note[short] Windows: 0x224320
     * @note[short] iOS: 0xb06f4
     * @note[short] Android
     */
    bool isFollowingUser(int id);

    /**
     * @note[short] MacOS (ARM): 0x4a17a8
     * @note[short] MacOS (Intel): 0x54b9a0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    bool isPastDailyCopy(GJGameLevel* p0);

    /**
     * @note[short] MacOS (ARM): 0x4a02a8
     * @note[short] MacOS (Intel): 0x54a3c0
     * @note[short] Windows: 0x221d40
     * @note[short] iOS: 0xada10
     * @note[short] Android
     */
    bool isTimeValid(char const* key, float length);

    /**
     * @note[short] MacOS (ARM): 0x4b4d5c
     * @note[short] MacOS (Intel): 0x561100
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xbad38
     * @note[short] Android
     */
    bool isUpdateValid(int id);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    int itemIDFromLikeKey(char const* key);

    /**
     * @note[short] Windows: 0x221ff0
     * @note[short] Android
     */
    bool keyHasTimer(char const* key);

    /**
     * @note[short] Windows: 0x25a810
     * @note[short] Android
     */
    std::vector<GJGameLevel*> levelControlInstances(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4bd450
     * @note[short] MacOS (Intel): 0x56a560
     * @note[short] Windows: 0x23def0
     * @note[short] iOS: 0xc01cc
     * @note[short] Android
     */
    int levelIDFromCommentKey(char const* key);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    int levelIDFromPostCommentKey(char const* key);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    int likeFromLikeKey(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4d0554
     * @note[short] MacOS (Intel): 0x57e6f0
     * @note[short] Windows: 0x25a9b0
     * @note[short] iOS: 0xcbe3c
     * @note[short] Android
     */
    void likeItem(LikeItemType type, int id, bool liked, int parentID);

    /**
     * @note[short] MacOS (ARM): 0x4a140c
     * @note[short] MacOS (Intel): 0x54b5a0
     * @note[short] Windows: 0x222220
     * @note[short] iOS: 0xae3a4
     * @note[short] Android
     */
    void limitSavedLevels();

    /**
     * @note[short] MacOS (ARM): 0x4a0050
     * @note[short] MacOS (Intel): 0x54a1a0
     * @note[short] Windows: 0x221c30
     * @note[short] iOS: 0xad8cc
     * @note[short] Android
     */
    void makeTimeStamp(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4b21d4
     * @note[short] MacOS (Intel): 0x55dee0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb9074
     * @note[short] Android
     */
    void markGauntletsSeen();

    /**
     * @note[short] MacOS (ARM): 0x4d0e28
     * @note[short] MacOS (Intel): 0x57f110
     * @note[short] Android
     */
    void markItemAsLiked(LikeItemType type, int id, bool liked, int parentID);

    /**
     * @note[short] Windows: 0x233950
     * @note[short] Android
     */
    void markLevelAsDownloaded(int id);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void markLevelAsRatedDemon(int id);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void markLevelAsRatedStars(int id);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void markLevelAsReported(int id);

    /**
     * @note[short] MacOS (ARM): 0x4b4d54
     * @note[short] MacOS (Intel): 0x5610f0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void markListAsDownloaded(int id);

    /**
     * @note[short] MacOS (ARM): 0x4b219c
     * @note[short] MacOS (Intel): 0x55dea0
     * @note[short] Android
     */
    void markTimedLevelSeen(GJTimedLevelType p0);

    /**
     * @note[short] Windows: 0x23bfd0
     * @note[short] Android
     */
    void messageWasRemoved(int id, bool sent);

    /**
     * @note[short] Windows: 0x24f700
     * @note[short] Android
     */
    bool muteUser(int p0, bool p1);

    /**
     * @note[short] MacOS (ARM): 0x4ba884
     * @note[short] MacOS (Intel): 0x567710
     * @note[short] Windows: 0x24f540
     * @note[short] Android
     */
    int notificationMask();

    /**
     * @note[short] MacOS (ARM): 0x481af0
     * @note[short] MacOS (Intel): 0x5288a0
     * @note[short] Windows: 0x255a60
     * @note[short] iOS: 0x9a224
     * @note[short] Android
     */
    void onAcceptFriendRequestCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x48ea08
     * @note[short] MacOS (Intel): 0x536fb0
     * @note[short] Windows: 0x2446d0
     * @note[short] iOS: 0xa21a8
     * @note[short] Android
     */
    void onAdminClearReportedContentCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48e7b4
     * @note[short] MacOS (Intel): 0x536d70
     * @note[short] Windows: 0x247d70
     * @note[short] iOS: 0xa203c
     * @note[short] Android
     */
    void onAdminCloseCaseCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x489b5c
     * @note[short] MacOS (Intel): 0x531260
     * @note[short] Windows: 0x241940
     * @note[short] iOS: 0x9f470
     * @note[short] Android
     */
    void onAdminCommentBanCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x489cc0
     * @note[short] MacOS (Intel): 0x5313d0
     * @note[short] Windows: 0x241ac0
     * @note[short] iOS: 0x9f548
     * @note[short] Android
     */
    void onAdminCommentUnbanCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x4899d8
     * @note[short] MacOS (Intel): 0x5310e0
     * @note[short] Windows: 0x241620
     * @note[short] iOS: 0x9f36c
     * @note[short] Android
     */
    void onAdminDeleteUserCommentsCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48f230
     * @note[short] MacOS (Intel): 0x5377f0
     * @note[short] Windows: 0x2489c0
     * @note[short] iOS: 0xa2648
     * @note[short] Android
     */
    void onAdminFreezeCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48ca28
     * @note[short] MacOS (Intel): 0x5349a0
     * @note[short] Windows: 0x2458b0
     * @note[short] iOS: 0xa0dd0
     * @note[short] Android
     */
    void onAdminGetAbuseInfoCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48de40
     * @note[short] MacOS (Intel): 0x536210
     * @note[short] Windows: 0x2470b0
     * @note[short] iOS: 0xa1934
     * @note[short] Android
     */
    void onAdminGetAccountReviewCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48ab08
     * @note[short] MacOS (Intel): 0x532390
     * @note[short] Windows: 0x243180
     * @note[short] iOS: 0x9fd5c
     * @note[short] Android
     */
    void onAdminGetReportedContentCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48c020
     * @note[short] MacOS (Intel): 0x533e00
     * @note[short] Windows: 0x244ba0
     * @note[short] iOS: 0xa07dc
     * @note[short] Android
     */
    void onAdminGetReportQueueCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48a0ec
     * @note[short] MacOS (Intel): 0x531820
     * @note[short] Windows: 0x242300
     * @note[short] iOS: 0x9f7d0
     * @note[short] Android
     */
    void onAdminGetUserHistoryCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48ebf0
     * @note[short] MacOS (Intel): 0x537170
     * @note[short] Windows: 0x2486c0
     * @note[short] iOS: 0xa22c0
     * @note[short] Android
     */
    void onAdminMessageBanCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48f0cc
     * @note[short] MacOS (Intel): 0x537680
     * @note[short] Windows: 0x248840
     * @note[short] iOS: 0xa2570
     * @note[short] Android
     */
    void onAdminMessageUnbanCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48f7c0
     * @note[short] MacOS (Intel): 0x537db0
     * @note[short] Windows: 0x248ff0
     * @note[short] iOS: 0xa29a8
     * @note[short] Android
     */
    void onAdminNameLockCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48f924
     * @note[short] MacOS (Intel): 0x537f20
     * @note[short] Windows: 0x249180
     * @note[short] iOS: 0xa2a80
     * @note[short] Android
     */
    void onAdminNameUnlockCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48ed54
     * @note[short] MacOS (Intel): 0x5372e0
     * @note[short] Windows: 0x248340
     * @note[short] iOS: 0xa2398
     * @note[short] Android
     */
    void onAdminThreadActionCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48f4f8
     * @note[short] MacOS (Intel): 0x537ad0
     * @note[short] Windows: 0x248cd0
     * @note[short] iOS: 0xa27f8
     * @note[short] Android
     */
    void onAdminTrendingBanCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48f65c
     * @note[short] MacOS (Intel): 0x537c40
     * @note[short] Windows: 0x248e60
     * @note[short] iOS: 0xa28d0
     * @note[short] Android
     */
    void onAdminTrendingUnbanCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48f394
     * @note[short] MacOS (Intel): 0x537960
     * @note[short] Windows: 0x248b40
     * @note[short] iOS: 0xa2720
     * @note[short] Android
     */
    void onAdminUnfreezeCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x489e24
     * @note[short] MacOS (Intel): 0x531540
     * @note[short] Windows: 0x241c40
     * @note[short] iOS: 0x9f620
     * @note[short] Android
     */
    void onAdminUploadBanCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x489f88
     * @note[short] MacOS (Intel): 0x5316b0
     * @note[short] Windows: 0x241dc0
     * @note[short] iOS: 0x9f6f8
     * @note[short] Android
     */
    void onAdminUploadUnbanCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x4847f0
     * @note[short] MacOS (Intel): 0x52b750
     * @note[short] Windows: 0x234f70
     * @note[short] iOS: 0x9bce0
     * @note[short] Android
     */
    void onBanUserCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4820d4
     * @note[short] MacOS (Intel): 0x528e70
     * @note[short] Windows: 0x256950
     * @note[short] iOS: 0x9a5b8
     * @note[short] Android
     */
    void onBlockUserCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x494118
     * @note[short] MacOS (Intel): 0x53ce00
     * @note[short] Windows: 0x252030
     * @note[short] iOS: 0xa5898
     * @note[short] Android
     */
    void onClaimNotificationRewardCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48008c
     * @note[short] MacOS (Intel): 0x526e90
     * @note[short] Windows: 0x2407f0
     * @note[short] iOS: 0x98f1c
     * @note[short] Android
     */
    void onDeleteCommentCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x480238
     * @note[short] MacOS (Intel): 0x527030
     * @note[short] Windows: 0x241050
     * @note[short] iOS: 0x99038
     * @note[short] Android
     */
    void onDeleteCommentsCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x4818f0
     * @note[short] MacOS (Intel): 0x528690
     * @note[short] Windows: 0x2554f0
     * @note[short] iOS: 0x9a0a8
     * @note[short] Android
     */
    void onDeleteFriendRequestCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x480de8
     * @note[short] MacOS (Intel): 0x527b60
     * @note[short] Windows: 0x259920
     * @note[short] iOS: 0x9985c
     * @note[short] Android
     */
    void onDeleteLevelControlsCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x489190
     * @note[short] MacOS (Intel): 0x530800
     * @note[short] Windows: 0x230570
     * @note[short] iOS: 0x9ed28
     * @note[short] Android
     */
    void onDeleteServerEditorSoundCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x47e1c8
     * @note[short] MacOS (Intel): 0x524da0
     * @note[short] Windows: 0x234de0
     * @note[short] iOS: 0x97adc
     * @note[short] Android
     */
    void onDeleteServerLevelCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4886f8
     * @note[short] MacOS (Intel): 0x52fc30
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x9e694
     * @note[short] Android
     */
    void onDeleteServerLevelListCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x483dd8
     * @note[short] MacOS (Intel): 0x52ad30
     * @note[short] Windows: 0x23bdf0
     * @note[short] iOS: 0x9b654
     * @note[short] Android
     */
    void onDeleteUserMessagesCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x488d9c
     * @note[short] MacOS (Intel): 0x530410
     * @note[short] Windows: 0x22f720
     * @note[short] iOS: 0x9eab4
     * @note[short] Android
     */
    void onDownloadEditorSoundCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x47de04
     * @note[short] MacOS (Intel): 0x524a50
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x97824
     * @note[short] Android
     */
    void onDownloadLevelCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x483fac
     * @note[short] MacOS (Intel): 0x52aef0
     * @note[short] Windows: 0x23b5e0
     * @note[short] iOS: 0x9b79c
     * @note[short] Android
     */
    void onDownloadUserMessageCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x494328
     * @note[short] MacOS (Intel): 0x53cfe0
     * @note[short] Windows: 0x250fb0
     * @note[short] iOS: 0xa59d0
     * @note[short] Android
     */
    void onFollowUserCompleted(std::string p0, std::string p1, bool p2);

    /**
     * @note[short] MacOS (ARM): 0x47eec4
     * @note[short] MacOS (Intel): 0x525af0
     * @note[short] Windows: 0x23d100
     * @note[short] iOS: 0x98450
     * @note[short] Android
     */
    void onGetAccountCommentsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x487630
     * @note[short] MacOS (Intel): 0x52ea10
     * @note[short] Windows: 0x2316e0
     * @note[short] iOS: 0x9dc80
     * @note[short] Android
     */
    void onGetContentStatusCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x47c6d8
     * @note[short] MacOS (Intel): 0x522f40
     * @note[short] Windows: 0x228910
     * @note[short] iOS: 0x96984
     * @note[short] Android
     */
    void onGetDeathDataCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48886c
     * @note[short] MacOS (Intel): 0x52fe70
     * @note[short] Windows: 0x22ee40
     * @note[short] iOS: 0x9e7c0
     * @note[short] Android
     */
    void onGetEditorSoundsCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x4945b4
     * @note[short] MacOS (Intel): 0x53d280
     * @note[short] Windows: 0x2518e0
     * @note[short] iOS: 0xa5b04
     * @note[short] Android
     */
    void onGetFollowingCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x482ea0
     * @note[short] MacOS (Intel): 0x529cc0
     * @note[short] Windows: 0x254400
     * @note[short] iOS: 0x9ad1c
     * @note[short] Android
     */
    void onGetFriendRequestsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x487298
     * @note[short] MacOS (Intel): 0x52e6a0
     * @note[short] Windows: 0x230ff0
     * @note[short] iOS: 0x9d9e4
     * @note[short] Android
     */
    void onGetGauntletsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x485c90
     * @note[short] MacOS (Intel): 0x52ce00
     * @note[short] Windows: 0x25e700
     * @note[short] iOS: 0x9cb2c
     * @note[short] Android
     */
    void onGetGJChallengesCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x486978
     * @note[short] MacOS (Intel): 0x52dd00
     * @note[short] Windows: 0x2602d0
     * @note[short] iOS: 0x9d344
     * @note[short] Android
     */
    void onGetGJDailyLevelStateCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x485204
     * @note[short] MacOS (Intel): 0x52c1a0
     * @note[short] Windows: 0x25d450
     * @note[short] iOS: 0x9c3e4
     * @note[short] Android
     */
    void onGetGJRewardsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x489524
     * @note[short] MacOS (Intel): 0x530cb0
     * @note[short] Windows: 0x25c1f0
     * @note[short] iOS: 0x9ef8c
     * @note[short] Android
     */
    void onGetGJSecretRewardCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4814e4
     * @note[short] MacOS (Intel): 0x5282b0
     * @note[short] Windows: 0x23a830
     * @note[short] iOS: 0x99d7c
     * @note[short] Android
     */
    void onGetGJUserInfoCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x47e644
     * @note[short] MacOS (Intel): 0x525200
     * @note[short] Windows: 0x2384c0
     * @note[short] iOS: 0x97e44
     * @note[short] Android
     */
    void onGetLeaderboardScoresCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x47e930
     * @note[short] MacOS (Intel): 0x5254f0
     * @note[short] Windows: 0x23c890
     * @note[short] iOS: 0x98108
     * @note[short] Android
     */
    void onGetLevelCommentsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x480fb4
     * @note[short] MacOS (Intel): 0x527d10
     * @note[short] Windows: 0x259f50
     * @note[short] iOS: 0x999e0
     * @note[short] Android
     */
    void onGetLevelControlsCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x487050
     * @note[short] MacOS (Intel): 0x52e480
     * @note[short] Windows: 0x239480
     * @note[short] iOS: 0x9d7d8
     * @note[short] Android
     */
    void onGetLevelLeaderboardCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x487e94
     * @note[short] MacOS (Intel): 0x52f2c0
     * @note[short] Windows: 0x22dd90
     * @note[short] iOS: 0x9e1b0
     * @note[short] Android
     */
    void onGetLevelListsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4896d4
     * @note[short] MacOS (Intel): 0x530e20
     * @note[short] Windows: 0x253c10
     * @note[short] iOS: 0x9f110
     * @note[short] Android
     */
    void onGetLevelRateInfoCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x484d38
     * @note[short] MacOS (Intel): 0x52bcb0
     * @note[short] Windows: 0x22c290
     * @note[short] iOS: 0x9c054
     * @note[short] Android
     */
    void onGetLevelSaveDataCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x47d4b4
     * @note[short] MacOS (Intel): 0x523f40
     * @note[short] Windows: 0x22c900
     * @note[short] iOS: 0x97264
     * @note[short] Android
     */
    void onGetMapPacksCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x489520
     * @note[short] MacOS (Intel): 0x530ca0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void onGetNewsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x493430
     * @note[short] MacOS (Intel): 0x53c050
     * @note[short] Windows: 0x24fb10
     * @note[short] iOS: 0xa5024
     * @note[short] Android
     */
    void onGetNotificationsCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x47c9c4
     * @note[short] MacOS (Intel): 0x523250
     * @note[short] Windows: 0x22b650
     * @note[short] iOS: 0x96b48
     * @note[short] Android
     */
    void onGetOnlineLevelsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x489854
     * @note[short] MacOS (Intel): 0x530f70
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x9f240
     * @note[short] Android
     */
    void onGetSongUsageCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x492a18
     * @note[short] MacOS (Intel): 0x53b520
     * @note[short] Windows: 0x24e870
     * @note[short] iOS: 0xa4a5c
     * @note[short] Android
     */
    void onGetThreadInvitesCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x490d04
     * @note[short] MacOS (Intel): 0x539560
     * @note[short] Windows: 0x24c420
     * @note[short] iOS: 0xa3718
     * @note[short] Android
     */
    void onGetThreadMessagesCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x4900a8
     * @note[short] MacOS (Intel): 0x5386d0
     * @note[short] Windows: 0x24a780
     * @note[short] iOS: 0xa2f54
     * @note[short] Android
     */
    void onGetThreadsCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x487814
     * @note[short] MacOS (Intel): 0x52ec00
     * @note[short] Windows: 0x239a60
     * @note[short] iOS: 0x9de0c
     * @note[short] Android
     */
    void onGetTopArtistsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4826a4
     * @note[short] MacOS (Intel): 0x529410
     * @note[short] Windows: 0x257480
     * @note[short] iOS: 0x9a878
     * @note[short] Android
     */
    void onGetUserListCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x483670
     * @note[short] MacOS (Intel): 0x52a540
     * @note[short] Windows: 0x23ad00
     * @note[short] iOS: 0x9b1f0
     * @note[short] Android
     */
    void onGetUserMessagesCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x48433c
     * @note[short] MacOS (Intel): 0x52b2a0
     * @note[short] Windows: 0x23a170
     * @note[short] iOS: 0x9ba14
     * @note[short] Android
     */
    void onGetUsersCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4923d8
     * @note[short] MacOS (Intel): 0x53aec0
     * @note[short] Windows: 0x253530
     * @note[short] iOS: 0xa4640
     * @note[short] Android
     */
    void onGetUserSearchCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x4803bc
     * @note[short] MacOS (Intel): 0x5271b0
     * @note[short] Windows: 0x25b210
     * @note[short] iOS: 0x9913c
     * @note[short] Android
     */
    void onLikeItemCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x494688
     * @note[short] MacOS (Intel): 0x53d340
     * @note[short] Windows: 0x24f920
     * @note[short] iOS: 0xa5bd4
     * @note[short] Android
     */
    void onMuteUserCompleted(std::string p0, std::string p1, bool p2);

    /**
     * @note[short] MacOS (ARM): 0x476b24
     * @note[short] MacOS (Intel): 0x51bf80
     * @note[short] Windows: 0x2195e0
     * @note[short] iOS: 0x911c8
     * @note[short] Android
     */
    void onProcessHttpRequestCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response);

    /**
     * @note[short] MacOS (ARM): 0x486da8
     * @note[short] MacOS (Intel): 0x52e190
     * @note[short] Windows: 0x235d50
     * @note[short] iOS: 0x9d610
     * @note[short] Android
     */
    void onRateDemonCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x494324
     * @note[short] MacOS (Intel): 0x53cfd0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void onRateEditorSoundAdminCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4899d0
     * @note[short] MacOS (Intel): 0x5310c0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void onRateLevelAdminCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4899d4
     * @note[short] MacOS (Intel): 0x5310d0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void onRateLevelListAdminCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x47e034
     * @note[short] MacOS (Intel): 0x524c20
     * @note[short] Windows: 0x2345c0
     * @note[short] iOS: 0x979ec
     * @note[short] Android
     */
    void onRateStarsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x481d18
     * @note[short] MacOS (Intel): 0x528ad0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x9a38c
     * @note[short] Android
     */
    void onReadFriendRequestCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x481e1c
     * @note[short] MacOS (Intel): 0x528bc0
     * @note[short] Windows: 0x256310
     * @note[short] iOS: 0x9a400
     * @note[short] Android
     */
    void onRemoveFriendCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x480928
     * @note[short] MacOS (Intel): 0x527690
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x99524
     * @note[short] Android
     */
    void onReportContentCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4807b8
     * @note[short] MacOS (Intel): 0x527530
     * @note[short] Windows: 0x260f70
     * @note[short] iOS: 0x99444
     * @note[short] Android
     */
    void onReportLevelCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x492840
     * @note[short] MacOS (Intel): 0x53b360
     * @note[short] Windows: 0x2525b0
     * @note[short] iOS: 0xa4924
     * @note[short] Android
     */
    void onRequestThreadMembersCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x484b5c
     * @note[short] MacOS (Intel): 0x52bb00
     * @note[short] Windows: 0x25b9b0
     * @note[short] iOS: 0x9beb4
     * @note[short] Android
     */
    void onRequestUserAccessCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4805a4
     * @note[short] MacOS (Intel): 0x527360
     * @note[short] Windows: 0x260820
     * @note[short] iOS: 0x9927c
     * @note[short] Android
     */
    void onRestoreItemsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x491b00
     * @note[short] MacOS (Intel): 0x53a580
     * @note[short] Windows: 0x24c0e0
     * @note[short] iOS: 0xa4074
     * @note[short] Android
     */
    void onSearchThreadMessagesCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48fd50
     * @note[short] MacOS (Intel): 0x538370
     * @note[short] Windows: 0x249eb0
     * @note[short] iOS: 0xa2d08
     * @note[short] Android
     */
    void onSendThreadMessageCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x47e4c8
     * @note[short] MacOS (Intel): 0x525090
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x97cc4
     * @note[short] Android
     */
    void onSetLevelFeaturedCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x47e344
     * @note[short] MacOS (Intel): 0x524f10
     * @note[short] Windows: 0x2360d0
     * @note[short] iOS: 0x97bcc
     * @note[short] Android
     */
    void onSetLevelStarsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x4807b4
     * @note[short] MacOS (Intel): 0x527520
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x9940c
     * @note[short] Android
     */
    void onSubmitUserInfoCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x485014
     * @note[short] MacOS (Intel): 0x52bfa0
     * @note[short] Windows: 0x235640
     * @note[short] iOS: 0x9c27c
     * @note[short] Android
     */
    void onSuggestLevelStarsCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x48244c
     * @note[short] MacOS (Intel): 0x5291d0
     * @note[short] Windows: 0x256fe0
     * @note[short] iOS: 0x9a758
     * @note[short] Android
     */
    void onUnblockUserCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x48092c
     * @note[short] MacOS (Intel): 0x5276a0
     * @note[short] Windows: 0x258c50
     * @note[short] iOS: 0x9955c
     * @note[short] Android
     */
    void onUpdateDescriptionCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x489378
     * @note[short] MacOS (Intel): 0x530a80
     * @note[short] Windows: 0x230390
     * @note[short] iOS: 0x9ee54
     * @note[short] Android
     */
    void onUpdateEditorSoundDescriptionCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x47df1c
     * @note[short] MacOS (Intel): 0x524b30
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x97908
     * @note[short] Android
     */
    void onUpdateLevelCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x491ed8
     * @note[short] MacOS (Intel): 0x53a950
     * @note[short] Windows: 0x252fe0
     * @note[short] iOS: 0xa42e0
     * @note[short] Android
     */
    void onUpdateThreadCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x47e4cc
     * @note[short] MacOS (Intel): 0x5250a0
     * @note[short] Windows: 0x237d70
     * @note[short] iOS: 0x97cfc
     * @note[short] Android
     */
    void onUpdateUserScoreCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x47f3c8
     * @note[short] MacOS (Intel): 0x526030
     * @note[short] Windows: 0x23ed90
     * @note[short] iOS: 0x98730
     * @note[short] Android
     */
    void onUploadCommentCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x47c298
     * @note[short] MacOS (Intel): 0x522ac0
     * @note[short] Windows: 0x227360
     * @note[short] iOS: 0x966e8
     * @note[short] Android
     */
    void onUploadDeathDataCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x4887d4
     * @note[short] MacOS (Intel): 0x52fd80
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x9e748
     * @note[short] Android
     */
    void onUploadEditorSoundCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x481724
     * @note[short] MacOS (Intel): 0x5284c0
     * @note[short] Windows: 0x254f00
     * @note[short] iOS: 0x99f60
     * @note[short] Android
     */
    void onUploadFriendRequestCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x47bf34
     * @note[short] MacOS (Intel): 0x522710
     * @note[short] Windows: 0x22a0b0
     * @note[short] iOS: 0x964e4
     * @note[short] Android
     */
    void onUploadLevelCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x480b74
     * @note[short] MacOS (Intel): 0x5278e0
     * @note[short] Windows: 0x259230
     * @note[short] iOS: 0x996a8
     * @note[short] Android
     */
    void onUploadLevelControlsCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x488554
     * @note[short] MacOS (Intel): 0x52fa40
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0x9e5b4
     * @note[short] Android
     */
    void onUploadLevelListCompleted(std::string response, std::string tag);

    /**
     * @note[short] MacOS (ARM): 0x48417c
     * @note[short] MacOS (Intel): 0x52b0e0
     * @note[short] Windows: 0x23b760
     * @note[short] iOS: 0x9b8d8
     * @note[short] Android
     */
    void onUploadUserMessageCompleted(std::string response, std::string tag);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    int pageFromCommentKey(char const* key);

    /**
     * @note[short] Windows: 0x25fc10
     * @note[short] Android
     */
    GJRewardItem* parseEventReward(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x4d2fc4
     * @note[short] MacOS (Intel): 0x581310
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void parseRestoreData(std::string str);

    /**
     * @note[short] MacOS (ARM): 0x4769a0
     * @note[short] MacOS (Intel): 0x51bde0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void performNetworkTest();

    /**
     * @note[short] MacOS (ARM): 0x476d14
     * @note[short] MacOS (Intel): 0x51c140
     * @note[short] Windows: 0x2192d0
     * @note[short] iOS: 0x912e0
     * @note[short] Android
     */
    void ProcessHttpRequest(std::string endpoint, std::string params, std::string tag, GJHttpType httpType);

    /**
     * @note[short] Windows: 0x232220
     * @note[short] Android
     */
    void processOnDownloadLevelCompleted(std::string response, std::string tag, bool update);

    /**
     * @note[short] Windows: 0x223eb0
     * @note[short] Android
     */
    void prunePlatformerJournalKeys(std::vector<std::pair<std::string, int>> const& keys);

    /**
     * @note[short] Windows: 0x2583d0
     * @note[short] Android
     */
    void purgeFriendRequestSearchCache(bool p0, int p1);

    /**
     * @note[short] MacOS (ARM): 0x4a1800
     * @note[short] MacOS (Intel): 0x54b9e0
     * @note[short] Windows: 0x222670
     * @note[short] Android
     */
    void purgeUnusedLevels();

    /**
     * @note[short] MacOS (ARM): 0x4b6984
     * @note[short] MacOS (Intel): 0x562f70
     * @note[short] Windows: 0x2358f0
     * @note[short] iOS: 0xbbd0c
     * @note[short] Android
     */
    bool rateDemon(int id, int diff, bool moderator);

    /**
     * @note[short] Android
     */
    bool rateEditorSoundAdmin(int p0, int p1, int p2, bool p3);

    /**
     * @note[short] MacOS (ARM): 0x4cbdf8
     * @note[short] MacOS (Intel): 0x579b10
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    bool rateLevelAdmin(int id, int stars, int feature, int rank, bool coins, bool updateRank);

    /**
     * @note[short] Android
     */
    bool rateLevelListAdmin(int p0, int p1, int p2, int p3, int p4, bool p5);

    /**
     * @note[short] MacOS (ARM): 0x4b50ec
     * @note[short] MacOS (Intel): 0x5614a0
     * @note[short] Windows: 0x233da0
     * @note[short] iOS: 0xbaf64
     * @note[short] Android
     */
    void rateStars(int id, int diff);

    /**
     * @note[short] Android
     */
    void readFriendRequest(int id);

    /**
     * @note[short] Windows: 0x255c70
     * @note[short] Android
     */
    void readFriendRequests(std::string const& p0);

    /**
     * @note[short] MacOS (ARM): 0x4aaffc
     * @note[short] MacOS (Intel): 0x556560
     * @note[short] Windows: 0x261620
     * @note[short] iOS: 0xb4e2c
     * @note[short] Android
     */
    void removeDelimiterChars(std::string str, bool colon);

    /**
     * @note[short] MacOS (ARM): 0x4a07c8
     * @note[short] MacOS (Intel): 0x54a870
     * @note[short] Windows: 0x221b70
     * @note[short] iOS: 0xadc9c
     * @note[short] Android
     */
    void removeDLFromActive(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4cdb24
     * @note[short] MacOS (Intel): 0x57bac0
     * @note[short] Windows: 0x255fd0
     * @note[short] iOS: 0xca864
     * @note[short] Android
     */
    bool removeFriend(int accountID);

    /**
     * @note[short] MacOS (ARM): 0x4a4538
     * @note[short] MacOS (Intel): 0x54e940
     * @note[short] Android
     */
    void removeLevelDownloadedKeysFromDict(cocos2d::CCDictionary* dict);

    /**
     * @note[short] Android
     */
    void removePlatformerSaveJournalEntry(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x4ce578
     * @note[short] MacOS (Intel): 0x57c590
     * @note[short] Windows: 0x2571a0
     * @note[short] iOS: 0xcade8
     * @note[short] Android
     */
    void removeUserFromList(int id, UserListType type);

    /**
     * @note[short] Windows: 0x251b10
     * @note[short] Android
     */
    void replaceFollowedUsers(std::string const& p0);

    /**
     * @note[short] MacOS (ARM): 0x4a2d18
     * @note[short] MacOS (Intel): 0x54cfc0
     * @note[short] Windows: 0x223740
     * @note[short] Android
     */
    void replayPlatformerSaveJournal();

    /**
     * @note[short] Windows: 0x261100
     * @note[short] Android
     */
    void reportContent(int p0, int p1, int p2, std::vector<int> const& p3, long long p4);

    /**
     * @note[short] MacOS (ARM): 0x4d2fc8
     * @note[short] MacOS (Intel): 0x581320
     * @note[short] Android
     */
    void reportLevel(int id);

    /**
     * @note[short] Windows: 0x252270
     * @note[short] Android
     */
    bool requestThreadMembers(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4d12cc
     * @note[short] MacOS (Intel): 0x57f530
     * @note[short] Windows: 0x25b6a0
     * @note[short] Android
     */
    bool requestUserAccess();

    /**
     * @note[short] Windows: 0x222180
     * @note[short] Android
     */
    void resetAccountCaches();

    /**
     * @note[short] MacOS (ARM): 0x4be920
     * @note[short] MacOS (Intel): 0x56ba50
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void resetAccountComments(int accountID);

    /**
     * @note[short] MacOS (ARM): 0x4a0c00
     * @note[short] MacOS (Intel): 0x54ac60
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void resetAllTimers();

    /**
     * @note[short] MacOS (ARM): 0x4c0770
     * @note[short] MacOS (Intel): 0x56da50
     * @note[short] Windows: 0x2400e0
     * @note[short] Android
     */
    void resetCommentTimersForAccountID(int id);

    /**
     * @note[short] MacOS (ARM): 0x4c02b0
     * @note[short] MacOS (Intel): 0x56d430
     * @note[short] Windows: 0x23ff00
     * @note[short] iOS: 0xc1f7c
     * @note[short] Android
     */
    void resetCommentTimersForLevelID(int id, CommentKeyType type);

    /**
     * @note[short] MacOS (ARM): 0x4d2bf0
     * @note[short] MacOS (Intel): 0x580f50
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void resetDailyLevelState(GJTimedLevelType type);

    /**
     * @note[short] MacOS (ARM): 0x4b2798
     * @note[short] MacOS (Intel): 0x55e540
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb93ac
     * @note[short] Android
     */
    void resetGauntlets();

    /**
     * @note[short] MacOS (ARM): 0x4bae88
     * @note[short] MacOS (Intel): 0x567d40
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xbed90
     * @note[short] Android
     */
    void resetStoredUserInfo(int id);

    /**
     * @note[short] MacOS (ARM): 0x4c8ab0
     * @note[short] MacOS (Intel): 0x5764c0
     * @note[short] Windows: 0x257e70
     * @note[short] iOS: 0xc7830
     * @note[short] Android
     */
    void resetStoredUserList(UserListType type);

    /**
     * @note[short] MacOS (ARM): 0x4a0b08
     * @note[short] MacOS (Intel): 0x54ab80
     * @note[short] Windows: 0x2220c0
     * @note[short] iOS: 0xade4c
     * @note[short] Android
     */
    void resetTimerForKey(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4d2cdc
     * @note[short] MacOS (Intel): 0x581030
     * @note[short] Android
     */
    void restoreItems();

    /**
     * @note[short] Windows: 0x25c620
     * @note[short] Android
     */
    GJRewardItem* rewardItemFromResponse(std::string const& p0, int& p1);

    /**
     * @note[short] Windows: 0x25fa30
     * @note[short] Android
     */
    std::string rewardSessionToken();

    /**
     * @note[short] MacOS (ARM): 0x49a11c
     * @note[short] MacOS (Intel): 0x5437e0
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void saveFetchedLevelLists(cocos2d::CCArray* lists);

    /**
     * @note[short] MacOS (ARM): 0x4995dc
     * @note[short] MacOS (Intel): 0x542be0
     * @note[short] Windows: 0x21e400
     * @note[short] iOS: 0xa9110
     * @note[short] Android
     */
    void saveFetchedLevels(cocos2d::CCArray* levels);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void saveFetchedMapPacks(cocos2d::CCArray* packs);

    /**
     * @note[short] MacOS (ARM): 0x4b1d68
     * @note[short] MacOS (Intel): 0x55da70
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb8db4
     * @note[short] Android
     */
    void saveGauntlet(GJMapPack* gauntlet);

    /**
     * @note[short] MacOS (ARM): 0x49f418
     * @note[short] MacOS (Intel): 0x549300
     * @note[short] Windows: 0x2209a0
     * @note[short] iOS: 0xacfe0
     * @note[short] Android
     */
    void saveLevel(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x49a180
     * @note[short] MacOS (Intel): 0x543840
     * @note[short] Windows: 0x22e290
     * @note[short] iOS: 0xa98e8
     * @note[short] Android
     */
    void saveLevelList(GJLevelList* list);

    /**
     * @note[short] MacOS (ARM): 0x4a4af4
     * @note[short] MacOS (Intel): 0x54ef30
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void saveLocalScore(int id, int value, int type);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void saveMapPack(GJMapPack* pack);

    /**
     * @note[short] Windows: 0x24bc80
     * @note[short] Android
     */
    bool searchThreadMessages(int p0, std::string const& p1, long long p2);

    /**
     * @note[short] Android
     */
    bool searchTypeIsCurated(SearchType p0);

    /**
     * @note[short] MacOS (ARM): 0x4c152c
     * @note[short] MacOS (Intel): 0x56e960
     * @note[short] Windows: 0x2412b0
     * @note[short] Android
     */
    bool sendAdminAction(char const* p0, char const* p1, GJHttpType p2, int p3, std::string const& p4, std::string const& p5, std::vector<int> const& p6);

    /**
     * @note[short] MacOS (ARM): 0x4c4bc0
     * @note[short] MacOS (Intel): 0x572090
     * @note[short] Windows: 0x249630
     * @note[short] Android
     */
    bool sendThreadMessage(int p0, int p1, std::string const& p2, std::string const& p3, uint64_t p4, std::string const& p5, bool p6, std::string const& p7, std::string const& p8);

    /**
     * @note[short] MacOS (ARM): 0x4a4b00
     * @note[short] MacOS (Intel): 0x54ef50
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void setActiveSmartTemplate(GJSmartTemplate* smartTemplate);

    /**
     * @note[short] MacOS (ARM): 0x4d4070
     * @note[short] MacOS (Intel): 0x5823d0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xcddd4
     * @note[short] Android
     */
    void setBoolForKey(bool value, char const* key);

    /**
     * @note[short] Windows: 0x261420
     * @note[short] Android
     */
    void setDiffVal(int diff, bool value);

    /**
     * @note[short] MacOS (ARM): 0x4a49c8
     * @note[short] MacOS (Intel): 0x54ee10
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void setFolderName(int id, std::string name, bool local);

    /**
     * @note[short] MacOS (ARM): 0x4d3e58
     * @note[short] MacOS (Intel): 0x5821e0
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xcdcd8
     * @note[short] Android
     */
    void setIntForKey(int value, char const* key);

    /**
     * @note[short] Windows: 0x261520
     * @note[short] Android
     */
    void setLenVal(int diff, bool value);

    /**
     * @note[short] Android
     */
    void setLevelControlsTemplate(int p0, std::string const& p1, int p2);

    /**
     * @note[short] MacOS (ARM): 0x4b6e40
     * @note[short] MacOS (Intel): 0x563490
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void setLevelFeatured(int id, int rank, bool epic);

    /**
     * @note[short] MacOS (ARM): 0x4b6e38
     * @note[short] MacOS (Intel): 0x563480
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    bool setLevelStars(int id, int stars, bool coins);

    /**
     * @note[short] MacOS (ARM): 0x4c839c
     * @note[short] MacOS (Intel): 0x575da0
     * @note[short] Android
     */
    void setNotificationMask(int p0);

    /**
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    int specialFromLikeKey(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4bba74
     * @note[short] MacOS (Intel): 0x568aa0
     * @note[short] Windows: 0x23e010
     * @note[short] iOS: 0xbf548
     * @note[short] Android
     */
    void storeCommentsResult(cocos2d::CCArray* comments, std::string pageInfo, char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4d2a60
     * @note[short] MacOS (Intel): 0x580df0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void storeDailyLevelState(int id, int remaining, GJTimedLevelType type);

    /**
     * @note[short] MacOS (ARM): 0x4cede0
     * @note[short] MacOS (Intel): 0x57ce50
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xcb2a4
     * @note[short] Android
     */
    GJUserScore* storedFriendForAccountID(int accountID);

    /**
     * @note[short] MacOS (ARM): 0x4bae6c
     * @note[short] MacOS (Intel): 0x567d10
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void storeFriendRequest(GJFriendRequest* request);

    /**
     * @note[short] MacOS (ARM): 0x49fda4
     * @note[short] MacOS (Intel): 0x549f00
     * @note[short] Windows: 0x221580
     * @note[short] iOS: 0xad7b0
     * @note[short] Android
     */
    void storeSearchResult(cocos2d::CCArray* levels, std::string pageInfo, char const* searchKey);

    /**
     * @note[short] Windows: 0x24d420
     * @note[short] iOS: 0xc6234
     * @note[short] Android
     */
    void storeThreadManifest(int p0, std::string const& p1);

    /**
     * @note[short] MacOS (ARM): 0x4ba8d0
     * @note[short] MacOS (Intel): 0x567760
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void storeUserInfo(GJUserScore* score);

    /**
     * @note[short] MacOS (ARM): 0x4baea0
     * @note[short] MacOS (Intel): 0x567d80
     * @note[short] Windows: Out of line
     * @note[short] iOS: Out of line
     * @note[short] Android
     */
    void storeUserMessage(GJUserMessage* message);

    /**
     * @note[short] MacOS (ARM): 0x4baec0
     * @note[short] MacOS (Intel): 0x567dc0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void storeUserMessageReply(int id, GJUserMessage* message);

    /**
     * @note[short] MacOS (ARM): 0x496ef0
     * @note[short] MacOS (Intel): 0x53ffb0
     * @note[short] Windows: 0x21d580
     * @note[short] iOS: 0xa74d4
     * @note[short] Android
     */
    void storeUserName(int userID, int accountID, std::string userName);

    /**
     * @note[short] MacOS (ARM): 0x4966c4
     * @note[short] MacOS (Intel): 0x53f7e0
     * @note[short] Windows: 0x21d240
     * @note[short] iOS: 0xa70c4
     * @note[short] Android
     */
    void storeUserNames(std::string usernameString);

    /**
     * @note[short] MacOS (ARM): 0x4b8294
     * @note[short] MacOS (Intel): 0x564c20
     * @note[short] Windows: 0x260b20
     * @note[short] Android
     */
    void submitUserInfo();

    /**
     * @note[short] Windows: 0x2352d0
     * @note[short] Android
     */
    bool suggestLevelStars(int p0, int p1, int p2, bool p3, int p4);

    /**
     * @note[short] MacOS (ARM): 0x4c8eb8
     * @note[short] MacOS (Intel): 0x5768a0
     * @note[short] Windows: 0x251520
     * @note[short] Android
     */
    void syncFollowing();

    /**
     * @note[short] MacOS (ARM): 0x4c9534
     * @note[short] MacOS (Intel): 0x576f30
     * @note[short] Windows: 0x2519c0
     * @note[short] Android
     */
    void syncFollowListIfNeeded();

    /**
     * @note[short] MacOS (ARM): 0x497344
     * @note[short] MacOS (Intel): 0x540400
     * @note[short] Windows: 0x21d970
     * @note[short] Android
     */
    std::string tryGetUsername(int accountID);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    CommentType typeFromCommentKey(char const* key);

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    LikeItemType typeFromLikeKey(char const* key);

    /**
     * @note[short] MacOS (ARM): 0x4ce634
     * @note[short] MacOS (Intel): 0x57c640
     * @note[short] Windows: 0x256ca0
     * @note[short] iOS: 0xcaea4
     * @note[short] Android
     */
    bool unblockUser(int id);

    /**
     * @note[short] MacOS (ARM): 0x4a4430
     * @note[short] MacOS (Intel): 0x54e850
     * @note[short] Windows: 0x224580
     * @note[short] iOS: 0xb0850
     * @note[short] Android
     */
    void unfollowUser(int id);

    /**
     * @note[short] Android
     */
    bool unrateEditorSoundAdmin(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4cbe00
     * @note[short] MacOS (Intel): 0x579b80
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    bool unrateLevelAdmin(int id);

    /**
     * @note[short] Android
     */
    bool unrateLevelListAdmin(int p0);

    /**
     * @note[short] MacOS (ARM): 0x4cf28c
     * @note[short] MacOS (Intel): 0x57d340
     * @note[short] Windows: 0x2588d0
     * @note[short] Android
     */
    bool updateDescription(int id, std::string description);

    /**
     * @note[short] Windows: 0x22ff90
     * @note[short] Android
     */
    bool updateEditorSoundDescription(int p0, std::string p1, std::string const& p2);

    /**
     * @note[short] Android
     */
    bool updateEditorSoundRankAdmin(int p0, int p1);

    /**
     * @note[short] MacOS (ARM): 0x4b4da4
     * @note[short] MacOS (Intel): 0x561140
     * @note[short] Windows: 0x233b60
     * @note[short] iOS: 0xbad80
     * @note[short] Android
     */
    void updateLevel(GJGameLevel* level);

    /**
     * @note[short] Android
     */
    bool updateLevelListRankAdmin(int p0, int p1);

    /**
     * @note[short] MacOS (ARM): 0x49cf2c
     * @note[short] MacOS (Intel): 0x546a30
     * @note[short] Windows: 0x21f1d0
     * @note[short] Android
     */
    void updateLevelOrders();

    /**
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    bool updateLevelRankAdmin(int id, int rank);

    /**
     * @note[short] MacOS (ARM): 0x49776c
     * @note[short] MacOS (Intel): 0x540930
     * @note[short] Windows: 0x21dde0
     * @note[short] iOS: 0xa79f0
     * @note[short] Android
     */
    void updateLevelRewards(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x4af840
     * @note[short] MacOS (Intel): 0x55b430
     * @note[short] Windows: 0x230a70
     * @note[short] iOS: 0xb7884
     * @note[short] Android
     */
    void updateSavedLevelList(GJLevelList* list);

    /**
     * @note[short] MacOS (ARM): 0x4ca540
     * @note[short] MacOS (Intel): 0x5780e0
     * @note[short] Windows: 0x2527b0
     * @note[short] Android
     */
    bool updateThread(int p0, int p1, std::string const& p2);

    /**
     * @note[short] MacOS (ARM): 0x4a40d4
     * @note[short] MacOS (Intel): 0x54e4e0
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void updateUsernames();

    /**
     * @note[short] MacOS (ARM): 0x4b6e44
     * @note[short] MacOS (Intel): 0x5634a0
     * @note[short] Windows: 0x236270
     * @note[short] iOS: 0xbbf84
     * @note[short] Android
     */
    void updateUserScore();

    /**
     * @note[short] MacOS (ARM): 0x4c00b4
     * @note[short] MacOS (Intel): 0x56d290
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void uploadAccountComment(std::string content);

    /**
     * @note[short] MacOS (ARM): 0x4bf204
     * @note[short] MacOS (Intel): 0x56c2c0
     * @note[short] Windows: 0x23e350
     * @note[short] iOS: 0xc150c
     * @note[short] Android
     */
    void uploadComment(std::string content, CommentType type, int levelID, int percent);

    /**
     * @note[short] MacOS (ARM): 0x4a7370
     * @note[short] MacOS (Intel): 0x551eb0
     * @note[short] Windows: 0x2266f0
     * @note[short] Android
     */
    void uploadDeathData();

    /**
     * @note[short] Android
     */
    void uploadEditorSoundComment(int p0, std::string p1);

    /**
     * @note[short] Windows: 0x22e380
     * @note[short] Android
     */
    void uploadEditorSoundConfig(std::string const& p0, std::string const& p1, std::string const& p2, int p3, int p4, int p5, int p6, std::string const& p7);

    /**
     * @note[short] MacOS (ARM): 0x4cc288
     * @note[short] MacOS (Intel): 0x57a060
     * @note[short] Windows: 0x254ad0
     * @note[short] Android
     */
    bool uploadFriendRequest(int accountID, std::string content);

    /**
     * @note[short] MacOS (ARM): 0x4a9e8c
     * @note[short] MacOS (Intel): 0x5551c0
     * @note[short] Windows: 0x229310
     * @note[short] Android
     */
    void uploadLevel(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x4bf150
     * @note[short] MacOS (Intel): 0x56c230
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void uploadLevelComment(int levelID, std::string content, int percent);

    /**
     * @note[short] Windows: 0x258ed0
     * @note[short] Android
     */
    bool uploadLevelControls(int p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x4ae0ec
     * @note[short] MacOS (Intel): 0x559b60
     * @note[short] Windows: 0x22d010
     * @note[short] Android
     */
    void uploadLevelList(GJLevelList* list);

    /**
     * @note[short] Android
     */
    void uploadModRoomComment(int p0, std::string p1, int p2);

    /**
     * @note[short] MacOS (ARM): 0x4bc0a8
     * @note[short] MacOS (Intel): 0x5690b0
     * @note[short] Android
     */
    void uploadUserMessage(int accountID, std::string subject, std::string content);

    /**
     * @note[short] MacOS (ARM): 0x4975b0
     * @note[short] MacOS (Intel): 0x540700
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    int userIDForAccountID(int id);

    /**
     * @note[short] MacOS (ARM): 0x4975cc
     * @note[short] MacOS (Intel): 0x540720
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xa78e0
     * @note[short] Android
     */
    GJUserScore* userInfoForAccountID(int id);

    /**
     * @note[short] MacOS (ARM): 0x4971a4
     * @note[short] MacOS (Intel): 0x540260
     * @note[short] Windows: 0x21d7e0
     * @note[short] iOS: 0xa7664
     * @note[short] Android
     */
    std::string userNameForUserID(int id);

    /**
     * @note[short] MacOS (ARM): 0x4acc70
     * @note[short] MacOS (Intel): 0x558500
     * @note[short] Windows: Out of line
     * @note[short] iOS: 0xb5c04
     * @note[short] Android
     */
    static bool vaultTimedType(SearchType searchType, GJTimedLevelType& timedType);

    /**
     * @note[short] MacOS (ARM): 0x4a5210
     * @note[short] MacOS (Intel): 0x54f750
     * @note[short] Windows: 0x224e80
     * @note[short] Android
     */
    bool verifyContainerOnlyHasLevels(cocos2d::CCDictionary* dict);

    /**
     * @note[short] MacOS (ARM): 0x4975f4
     * @note[short] MacOS (Intel): 0x540760
     * @note[short] Windows: Out of line
     * @note[short] Android
     */
    void verifyLevelState(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x4a2294
     * @note[short] MacOS (Intel): 0x54c550
     * @note[short] Windows: 0x223320
     * @note[short] Android
     */
    void writePlatformerSaveJournal(GJGameLevel* level);

    /**
     * @note[short] MacOS (ARM): 0x4ac8a0
     * @note[short] MacOS (Intel): 0x558000
     * @note[short] Windows: 0x22a8b0
     * @note[short] iOS: 0xb58cc
     * @note[short] Android
     */
    std::string writeSpecialFilters(GJSearchObject* object);

    /**
     * @note[short] Android
     */
    void adminQueueMute(int p0, std::string const& p1);

    /**
     * @note[short] Android
     */
    void adminQueueUnmute(int p0, std::string const& p1);

    /**
     * @note[short] MacOS (ARM): 0x48fa88
     * @note[short] MacOS (Intel): 0x538090
     * @note[short] Windows: 0x249310
     * @note[short] iOS: 0xa2b58
     * @note[short] Android
     */
    void onAdminQueueMuteCompleted(std::string p0, std::string p1);

    /**
     * @note[short] MacOS (ARM): 0x48fbec
     * @note[short] MacOS (Intel): 0x538200
     * @note[short] Windows: 0x2494a0
     * @note[short] iOS: 0xa2c30
     * @note[short] Android
     */
    void onAdminQueueUnmuteCompleted(std::string p0, std::string p1);
    std::unordered_map<int, std::string> m_deathDataBlobCache;
    GEODE_DEFINE_ALIAS_HELPERS(m_deathDataBlobCache);
    GEODE_DEFINE_ALIAS(m_deathDataBlobCache, m_deathRelated1);

    std::unordered_map<int, int> m_deathDataVersionCache;
    GEODE_DEFINE_ALIAS_HELPERS(m_deathDataVersionCache);
    GEODE_DEFINE_ALIAS(m_deathDataVersionCache, m_deathRelated2);

    std::unordered_set<int> m_fetchedDeathDataLevels;
    GEODE_DEFINE_ALIAS_HELPERS(m_fetchedDeathDataLevels);
    GEODE_DEFINE_ALIAS(m_fetchedDeathDataLevels, m_deathData);

    int m_someMessageCountIdx2;
    int m_someMessageCountIdx3;
    bool m_unkThreadBool2;
    bool m_unkThreadBool;
    bool m_unkThreadBool3;
    NotificationListDelegate* m_notificationListDelegate;
    GEODE_DEFINE_ALIAS_HELPERS(m_notificationListDelegate);
    GEODE_DEFINE_ALIAS(m_notificationListDelegate, m_notificationDelegate);

    FollowUserDelegate* m_followUserDelegate;
    GEODE_DEFINE_ALIAS_HELPERS(m_followUserDelegate);
    GEODE_DEFINE_ALIAS(m_followUserDelegate, m_userListDelegate2);

    bool m_followListLoaded;
    int m_threadsInviteCount;
    GEODE_DEFINE_ALIAS_HELPERS(m_threadsInviteCount);
    GEODE_DEFINE_ALIAS(m_threadsInviteCount, m_getThreadsCounterIdx3);

    int m_getThreadsCounterIdx4;
    int m_threadMessagesIntIdx0;
    int m_threadMessagesIntIdx1;
    int m_threadMessagesIntIdx2;
    int m_threadMessagesIntIdx4;
    int m_maxLoadedMessages;
    int m_threadMessagesIntIdx5;
    int m_threadMessagesIntIdx6;
    int64_t m_threadMessagesLongLongIdx4;
    int64_t m_threadMessagesLongLongIdx7;
    bool m_threadBool;
    int64_t m_searchThreadMessagesLongLongIdx2;
    std::string m_onUpdateThreadCompletedStringMaybeThreadName;
    int64_t m_threadMessagesLongLongIdx2;
    int64_t m_threadMessagesLongLongIdx3;
    int m_getThreadMessagesSetsThisTo5ButServerSetsItTo3;
    int m_getThreadMessagesAlsoSetsThisTo5ButServerSetsItTo1;
    int m_getThreadMessagesSetsThisTo30ButServerSetsItTo10;
    std::string m_threadArrayIdx3;
    std::string m_threadArrayIdx8;
    bool m_threadArrayIdx9NotZero;
    int m_threadArrayIdx10;
    std::string m_threadSecondArrayIdx5;
    cocos2d::CCArray* m_threadMembers;
    cocos2d::CCArray* m_ccarrayUsedInApplyThreadAddReply;
    cocos2d::CCArray* m_ccarrayUsedInApplyThreadAddReply2;
    cocos2d::CCArray* m_ccarrayUsedInApplyThreadAddReply3;
    LevelControlsDelegate* m_levelControlsDelegate;
    std::set<std::string> m_queuedLists;
    cocos2d::CCDictionary* m_mainLevels;
    cocos2d::CCDictionary* m_searchFilters;
    cocos2d::CCDictionary* m_onlineLevels;
    cocos2d::CCDictionary* m_storedLevelData;
    cocos2d::CCDictionary* m_followedCreators;
    cocos2d::CCDictionary* m_favoriteLists;
    cocos2d::CCDictionary* m_downloadedLevels;
    cocos2d::CCDictionary* m_likedLevels;
    cocos2d::CCDictionary* m_ratedLevels;
    cocos2d::CCDictionary* m_ratedDemons;
    cocos2d::CCDictionary* m_reportedLevels;
    cocos2d::CCDictionary* m_onlineFolders;
    cocos2d::CCDictionary* m_localLevelsFolders;
    cocos2d::CCDictionary* m_dailyLevels;
    int m_dailyTimeLeft;
    int m_dailyID;
    int m_activeDailyID;
    int m_weeklyTimeLeft;
    int m_weeklyID;
    int m_activeWeeklyID;
    int m_eventTimeLeft;
    int m_eventID;
    int m_activeEventID;
    int m_currentDailyID;
    int m_currentWeeklyID;
    int m_currentEventID;
    int m_currentGauntletCount;
    int m_newGauntletID;
    GEODE_DEFINE_ALIAS_HELPERS(m_newGauntletID);
    GEODE_DEFINE_ALIAS(m_newGauntletID, m_onGetContentStatusCompletedIdx4);

    bool m_contentStatusLoaded;
    bool m_unkBool6;
    int m_lastSeenDailyID;
    int m_lastSeenWeeklyID;
    int m_lastSeenEventID;
    int m_lastSeenGauntletCount;
    bool m_gauntletCountFetched;
    cocos2d::CCDictionary* m_gauntletLevels;
    std::map<std::string, bool> m_availableFilters;
    cocos2d::CCDictionary* m_timerDict;
    cocos2d::CCDictionary* m_knownUsers;
    cocos2d::CCDictionary* m_accountIDtoUserIDDict;
    cocos2d::CCDictionary* m_userIDtoAccountIDDict;
    std::unordered_map<int, std::string> m_accountIdToUsernameMap;
    cocos2d::CCDictionary* m_storedLevels;
    cocos2d::CCDictionary* m_pageInfo;
    cocos2d::CCDictionary* m_unkDict20;
    cocos2d::CCDictionary* m_savedPacks;
    cocos2d::CCDictionary* m_savedGauntlets;
    cocos2d::CCDictionary* m_downloadObjects;
    cocos2d::CCDictionary* m_friendReqAndUserBlocks;
    cocos2d::CCDictionary* m_threadMemberDict;
    cocos2d::CCDictionary* m_threadPendingInvites;
    cocos2d::CCDictionary* m_threadPastMembersDict;
    cocos2d::CCDictionary* m_storedUserInfo;
    cocos2d::CCDictionary* m_friendRequests;
    cocos2d::CCDictionary* m_userMessages;
    cocos2d::CCDictionary* m_userReplies;
    cocos2d::CCDictionary* m_localLeaderboardLevels;
    std::string m_searchKey;
    std::string m_mapPackKey;
    LeaderboardType m_leaderboardType;
    LeaderboardStat m_leaderboardStat;
    bool m_returnToLocalLevels;
    LevelManagerDelegate* m_levelManagerDelegate;
    LevelDownloadDelegate* m_levelDownloadDelegate;
    LevelCommentDelegate* m_levelCommentDelegate;
    CommentUploadDelegate* m_commentUploadDelegate;
    CommentAdminDelegate* m_commentAdminDelegate;
    GEODE_DEFINE_ALIAS_HELPERS(m_commentAdminDelegate);
    GEODE_DEFINE_ALIAS(m_commentAdminDelegate, m_adminDelegate);

    ThreadMessageDelegate* m_threadMessageDelegate;
    GEODE_DEFINE_ALIAS_HELPERS(m_threadMessageDelegate);
    GEODE_DEFINE_ALIAS(m_threadMessageDelegate, m_sendThreadMessageDelegate);

    LevelUploadDelegate* m_levelUploadDelegate;
    ListUploadDelegate* m_listUploadDelegate;
    LevelUpdateDelegate* m_levelUpdateDelegate;
    LeaderboardManagerDelegate* m_leaderboardManagerDelegate;
    LevelDeleteDelegate* m_levelDeleteDelegate;
    LevelListDeleteDelegate* m_levelListDeleteDelegate;
    EditorSoundUploadDelegate* m_editorSoundUploadDelegate;
    EditorSoundListDelegate* m_editorSoundListDelegate;
    GEODE_DEFINE_ALIAS_HELPERS(m_editorSoundListDelegate);
    GEODE_DEFINE_ALIAS(m_editorSoundListDelegate, m_getEditorSoundsDelegate);

    EditorSoundDownloadDelegate* m_editorSoundDownloadDelegate;
    GEODE_DEFINE_ALIAS_HELPERS(m_editorSoundDownloadDelegate);
    GEODE_DEFINE_ALIAS(m_editorSoundDownloadDelegate, m_downloadEditorSoundDelegate);

    EditorSoundDeleteDelegate* m_editorSoundDeleteDelegate;
    GEODE_DEFINE_ALIAS_HELPERS(m_editorSoundDeleteDelegate);
    GEODE_DEFINE_ALIAS(m_editorSoundDeleteDelegate, m_deleteEditorSoundDelegate);

    UserInfoDelegate* m_userInfoDelegate;
    UploadActionDelegate* m_uploadActionDelegate;
    UserListDelegate* m_userListDelegate;
    FriendRequestDelegate* m_friendRequestDelegate;
    MessageListDelegate* m_messageListDelegate;
    DownloadMessageDelegate* m_downloadMessageDelegate;
    UploadMessageDelegate* m_uploadMessageDelegate;
    GJRewardDelegate* m_GJRewardDelegate;
    GJOnlineRewardDelegate* m_GJOnlineRewardDelegate;
    GJChallengeDelegate* m_GJChallengeDelegate;
    GJDailyLevelDelegate* m_GJDailyLevelDelegate;
    GJContentStatusDelegate* m_GJContentStatusDelegate;
    GEODE_DEFINE_ALIAS_HELPERS(m_GJContentStatusDelegate);
    GEODE_DEFINE_ALIAS(m_GJContentStatusDelegate, m_contentStatusDelegate);

    bool m_shouldShowNewGauntletPage;
    GEODE_DEFINE_ALIAS_HELPERS(m_shouldShowNewGauntletPage);
    GEODE_DEFINE_ALIAS(m_shouldShowNewGauntletPage, m_unkBool7);

    OnlineListDelegate* m_onlineListDelegate;
    LevelRateInfoDelegate* m_levelRateInfoDelegate;
    SongUsageDelegate* m_songUsageDelegate;
    SearchType m_searchType;
    int m_mapPack;
    std::string m_tempSave;
    cocos2d::CCString* m_trueString;
    cocos2d::CCArray* m_smartTemplates;
    GJSmartTemplate* m_smartTemplate;
    bool m_testedNetwork;
};
