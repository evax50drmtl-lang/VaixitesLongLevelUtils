#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/GJGameLevel.hpp>

using namespace geode;
using namespace geode::modifier;

#if !defined(GEODE_WRAP_FUNCTION)
#define GEODE_WRAP_FUNCTION
template <class F>
static auto wrapFunction(uintptr_t address, tulip::hook::TulipConvention convention) {
	auto wrapped = geode::hook::createWrapper(reinterpret_cast<void*>(address), tulip::hook::WrapperMetadata{
		.m_convention = geode::hook::createConvention(convention),
		.m_abstract = tulip::hook::AbstractFunction::from(F(nullptr)),
	});
	if (wrapped.isErr()) {
		throw std::runtime_error(wrapped.unwrapErr());
	}
	return wrapped.unwrap();
}
#endif

GJGameLevel::GJGameLevel() : GJGameLevel(geode::CutoffConstructor, sizeof(GJGameLevel)) {
	// here we construct it as normal as we can, then destruct it
	// using the generated functions. this ensures no memory gets leaked
	// no crashes :pray:
	geode::DestructorLock::addLock(this);
	GJGameLevel::~GJGameLevel();

	using FunctionType = void(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x217820, tulip::hook::TulipConvention::Thiscall);
	reinterpret_cast<FunctionType>(func)(this);
}

GJGameLevel::~GJGameLevel() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(GJGameLevel*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x261b40, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) GJGameLevel(geode::CutoffConstructor, sizeof(GJGameLevel));
		geode::DestructorLock::addLock(this);
	}
}

auto GJGameLevel::create(cocos2d::CCDictionary* dict, bool download) -> decltype(create(dict, download)) {
	using FunctionType = decltype(create(dict, download))(*)(cocos2d::CCDictionary*, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x261d00, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(dict, download);
}

auto GJGameLevel::createFromFullSaveString(std::string const& p0) -> decltype(createFromFullSaveString(p0)) {
	using FunctionType = decltype(createFromFullSaveString(p0))(*)(std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x26a560, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0);
}

auto GJGameLevel::dtExpandOrder(std::string const& order, std::vector<int>& out) -> decltype(dtExpandOrder(order, out)) {
	using FunctionType = decltype(dtExpandOrder(order, out))(*)(std::string const&, std::vector<int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x265830, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(order, out);
}

auto GJGameLevel::lengthKeyToString(int key) -> decltype(lengthKeyToString(key)) {
	using FunctionType = decltype(lengthKeyToString(key))(*)(int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x2644c0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(key);
}

auto GJGameLevel::encodeWithCoder(DS_Dictionary* dict) -> decltype(encodeWithCoder(dict)) {
	auto self = addresser::thunkAdjust(Resolve<DS_Dictionary*>::func(&GJGameLevel::encodeWithCoder), this);
	using FunctionType = decltype(encodeWithCoder(dict))(*)(GJGameLevel*, DS_Dictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x2690c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, dict);
}

auto GJGameLevel::init() -> decltype(init()) {
	auto self = addresser::thunkAdjust(Resolve<>::func(&GJGameLevel::init), this);
	using FunctionType = decltype(init())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x263ed0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self);
}

auto GJGameLevel::areCoinsVerified() -> decltype(areCoinsVerified()) {
	using FunctionType = decltype(areCoinsVerified())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x26add0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::clearDeathTrackerData() -> decltype(clearDeathTrackerData()) {
	using FunctionType = decltype(clearDeathTrackerData())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x266480, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::clearPlatformerSave() -> decltype(clearPlatformerSave()) {
	using FunctionType = decltype(clearPlatformerSave())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x2640e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::copyLevelInfo(GJGameLevel* level) -> decltype(copyLevelInfo(level)) {
	using FunctionType = decltype(copyLevelInfo(level))(*)(GJGameLevel*, GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x267010, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, level);
}

auto GJGameLevel::dataLoaded(DS_Dictionary* dict) -> decltype(dataLoaded(dict)) {
	using FunctionType = decltype(dataLoaded(dict))(*)(GJGameLevel*, DS_Dictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x267a10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, dict);
}

auto GJGameLevel::dtAppendOrder(std::string& order, int percent, bool compress) -> decltype(dtAppendOrder(order, percent, compress)) {
	using FunctionType = decltype(dtAppendOrder(order, percent, compress))(*)(GJGameLevel*, std::string&, int, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x265680, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, order, percent, compress);
}

auto GJGameLevel::dtBumpBucket(std::string& buckets, int percent) -> decltype(dtBumpBucket(buckets, percent)) {
	using FunctionType = decltype(dtBumpBucket(buckets, percent))(*)(GJGameLevel*, std::string&, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x265150, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, buckets, percent);
}

auto GJGameLevel::dtBumpRun(std::string& runs, int startPercent, int deathPercent) -> decltype(dtBumpRun(runs, startPercent, deathPercent)) {
	using FunctionType = decltype(dtBumpRun(runs, startPercent, deathPercent))(*)(GJGameLevel*, std::string&, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x2653f0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, runs, startPercent, deathPercent);
}

auto GJGameLevel::dtParseGlobalBlob(std::string const& blob, std::vector<int>& outMarkers) -> decltype(dtParseGlobalBlob(blob, outMarkers)) {
	using FunctionType = decltype(dtParseGlobalBlob(blob, outMarkers))(*)(GJGameLevel*, std::string const&, std::vector<int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x265950, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, blob, outMarkers);
}

auto GJGameLevel::duplicate() -> decltype(duplicate()) {
	using FunctionType = decltype(duplicate())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x263800, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::getAudioFileName() -> decltype(getAudioFileName()) {
	using FunctionType = decltype(getAudioFileName())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x264790, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::getCoinKey(int coinNumber) -> decltype(getCoinKey(coinNumber)) {
	using FunctionType = decltype(getCoinKey(coinNumber))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x264610, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, coinNumber);
}

auto GJGameLevel::getCoinKey(int coinNumber, int dailyID) -> decltype(getCoinKey(coinNumber, dailyID)) {
	using FunctionType = decltype(getCoinKey(coinNumber, dailyID))(*)(GJGameLevel*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x264630, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, coinNumber, dailyID);
}

auto GJGameLevel::getLastBuildPageForTab(int tab) -> decltype(getLastBuildPageForTab(tab)) {
	using FunctionType = decltype(getLastBuildPageForTab(tab))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x2646a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, tab);
}

auto GJGameLevel::getListSnapshot() -> decltype(getListSnapshot()) {
	using FunctionType = decltype(getListSnapshot())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x267680, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::getSongName() -> decltype(getSongName()) {
	using FunctionType = decltype(getSongName())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x264890, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::handleStatsConflict(GJGameLevel* level) -> decltype(handleStatsConflict(level)) {
	using FunctionType = decltype(handleStatsConflict(level))(*)(GJGameLevel*, GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x26a650, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, level);
}

auto GJGameLevel::levelHasDiamonds() -> decltype(levelHasDiamonds()) {
	using FunctionType = decltype(levelHasDiamonds())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x26aef0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::rollSession(int now, int gapSeconds) -> decltype(rollSession(now, gapSeconds)) {
	using FunctionType = decltype(rollSession(now, gapSeconds))(*)(GJGameLevel*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x265e30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, now, gapSeconds);
}

auto GJGameLevel::saveNewScore(int value, int type, int ticks, int clicks, int coins, std::string inputs, bool save) -> decltype(saveNewScore(value, type, ticks, clicks, coins, inputs, save)) {
	using FunctionType = decltype(saveNewScore(value, type, ticks, clicks, coins, inputs, save))(*)(GJGameLevel*, int, int, int, int, int, std::string, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x264b10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, value, type, ticks, clicks, coins, inputs, save);
}

auto GJGameLevel::savePercentage(int percent, bool isPracticeMode, int clicks, int attempts, bool isChkValid) -> decltype(savePercentage(percent, isPracticeMode, clicks, attempts, isChkValid)) {
	using FunctionType = decltype(savePercentage(percent, isPracticeMode, clicks, attempts, isChkValid))(*)(GJGameLevel*, int, bool, int, int, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x2641b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, percent, isPracticeMode, clicks, attempts, isChkValid);
}

auto GJGameLevel::scoreStringToVector(std::string& str, std::vector<int>& vec) -> decltype(scoreStringToVector(str, vec)) {
	using FunctionType = decltype(scoreStringToVector(str, vec))(*)(GJGameLevel*, std::string&, std::vector<int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x264f80, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, str, vec);
}

auto GJGameLevel::setAccountID(int id) -> decltype(setAccountID(id)) {
	using FunctionType = decltype(setAccountID(id))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x2181d0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto GJGameLevel::setCoinsVerified(int coinsVerified) -> decltype(setCoinsVerified(coinsVerified)) {
	using FunctionType = decltype(setCoinsVerified(coinsVerified))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218310, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, coinsVerified);
}

auto GJGameLevel::setDailyID(int id) -> decltype(setDailyID(id)) {
	using FunctionType = decltype(setDailyID(id))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x144820, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto GJGameLevel::setDemon(int demon) -> decltype(setDemon(demon)) {
	using FunctionType = decltype(setDemon(demon))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218270, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, demon);
}

auto GJGameLevel::setLevelID(int levelID) -> decltype(setLevelID(levelID)) {
	using FunctionType = decltype(setLevelID(levelID))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x217f50, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, levelID);
}

auto GJGameLevel::setLevelString(std::string levelString) -> decltype(setLevelString(levelString)) {
	using FunctionType = decltype(setLevelString(levelString))(*)(GJGameLevel*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x217fa0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, levelString);
}

auto GJGameLevel::setObjectCount(int count) -> decltype(setObjectCount(count)) {
	using FunctionType = decltype(setObjectCount(count))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218220, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, count);
}

auto GJGameLevel::setOriginalLevel(int id) -> decltype(setOriginalLevel(id)) {
	using FunctionType = decltype(setOriginalLevel(id))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x178080, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto GJGameLevel::setPassword(int password) -> decltype(setPassword(password)) {
	using FunctionType = decltype(setPassword(password))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218360, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, password);
}

auto GJGameLevel::setRecordString(std::string recordString) -> decltype(setRecordString(recordString)) {
	using FunctionType = decltype(setRecordString(recordString))(*)(GJGameLevel*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218060, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, recordString);
}

auto GJGameLevel::setStars(int stars) -> decltype(setStars(stars)) {
	using FunctionType = decltype(setStars(stars))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x2182c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, stars);
}

auto GJGameLevel::setUpdateDate(std::string updateDate) -> decltype(setUpdateDate(updateDate)) {
	using FunctionType = decltype(setUpdateDate(updateDate))(*)(GJGameLevel*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218120, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, updateDate);
}

auto GJGameLevel::setUploadDate(std::string uploadDate) -> decltype(setUploadDate(uploadDate)) {
	using FunctionType = decltype(setUploadDate(uploadDate))(*)(GJGameLevel*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x2180c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, uploadDate);
}

auto GJGameLevel::shippedControls() const  -> decltype(shippedControls()) {
	using FunctionType = decltype(shippedControls())(*)(GJGameLevel const *);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x266530, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::storeNewLocalScore(int value, int type) -> decltype(storeNewLocalScore(value, type)) {
	using FunctionType = decltype(storeNewLocalScore(value, type))(*)(GJGameLevel*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x264ce0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, value, type);
}

auto GJGameLevel::syncUneditedControls() -> decltype(syncUneditedControls()) {
	using FunctionType = decltype(syncUneditedControls())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x266820, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::unverifyCoins() -> decltype(unverifyCoins()) {
	using FunctionType = decltype(unverifyCoins())(*)(GJGameLevel*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x26ae30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto GJGameLevel::setUserID(int p0) -> decltype(setUserID(p0)) {
	using FunctionType = decltype(setUserID(p0))(*)(GJGameLevel*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218180, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto GJGameLevel::setUserName(std::string userName) -> decltype(setUserName(userName)) {
	using FunctionType = decltype(setUserName(userName))(*)(GJGameLevel*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218000, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, userName);
}
