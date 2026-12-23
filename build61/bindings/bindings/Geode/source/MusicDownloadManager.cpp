#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/MusicDownloadManager.hpp>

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

MusicDownloadManager::MusicDownloadManager() : MusicDownloadManager(geode::CutoffConstructor, sizeof(MusicDownloadManager)) {
	// here we construct it as normal as we can, then destruct it
	// using the generated functions. this ensures no memory gets leaked
	// no crashes :pray:
	geode::DestructorLock::addLock(this);
	MusicDownloadManager::~MusicDownloadManager();

	using FunctionType = void(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x480540, tulip::hook::TulipConvention::Thiscall);
	reinterpret_cast<FunctionType>(func)(this);
}

MusicDownloadManager::~MusicDownloadManager() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(MusicDownloadManager*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x482350, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) MusicDownloadManager(geode::CutoffConstructor, sizeof(MusicDownloadManager));
		geode::DestructorLock::addLock(this);
	}
}

auto MusicDownloadManager::customSFXPathDisplay(std::string const& p0) -> decltype(customSFXPathDisplay(p0)) {
	using FunctionType = decltype(customSFXPathDisplay(p0))(*)(std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x486b20, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0);
}

auto MusicDownloadManager::customSFXPathLeaf(std::string const& p0) -> decltype(customSFXPathLeaf(p0)) {
	using FunctionType = decltype(customSFXPathLeaf(p0))(*)(std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4868c0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0);
}

auto MusicDownloadManager::decodeCustomSFXMappingEntries(std::string const& p0, std::map<std::pair<int, int>, std::string>& mapping, bool p2) -> decltype(decodeCustomSFXMappingEntries(p0, mapping, p2)) {
	using FunctionType = decltype(decodeCustomSFXMappingEntries(p0, mapping, p2))(*)(std::string const&, std::map<std::pair<int, int>, std::string>&, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x487a60, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0, mapping, p2);
}

auto MusicDownloadManager::encodeCustomSFXMappingEntries(std::map<std::pair<int, int>, std::string> const& mapping) -> decltype(encodeCustomSFXMappingEntries(mapping)) {
	using FunctionType = decltype(encodeCustomSFXMappingEntries(mapping))(*)(std::map<std::pair<int, int>, std::string> const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4877f0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(mapping);
}

auto MusicDownloadManager::joinIDString(std::vector<int> const& p0) -> decltype(joinIDString(p0)) {
	using FunctionType = decltype(joinIDString(p0))(*)(std::vector<int> const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4851c0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0);
}

auto MusicDownloadManager::linkRowString(GJLinkObject const& object) -> decltype(linkRowString(object)) {
	using FunctionType = decltype(linkRowString(object))(*)(GJLinkObject const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x499360, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(object);
}

auto MusicDownloadManager::linkTitleForType(int type) -> decltype(linkTitleForType(type)) {
	using FunctionType = decltype(linkTitleForType(type))(*)(int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x49a9a0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(type);
}

auto MusicDownloadManager::linkTypeForURL(std::string const& p0) -> decltype(linkTypeForURL(p0)) {
	using FunctionType = decltype(linkTypeForURL(p0))(*)(std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x499b80, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0);
}

auto MusicDownloadManager::parseLinkRows(std::string const& str, std::vector<GJLinkObject>& rows) -> decltype(parseLinkRows(str, rows)) {
	using FunctionType = decltype(parseLinkRows(str, rows))(*)(std::string const&, std::vector<GJLinkObject>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x498f50, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(str, rows);
}

auto MusicDownloadManager::sharedState() -> decltype(sharedState()) {
	using FunctionType = decltype(sharedState())(*)();
	static auto func = wrapFunction<FunctionType>(base::get() + 0x481e60, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)();
}

auto MusicDownloadManager::splitIDString(std::string const& str, std::vector<int>& ids) -> decltype(splitIDString(str, ids)) {
	using FunctionType = decltype(splitIDString(str, ids))(*)(std::string const&, std::vector<int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x485020, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(str, ids);
}

auto MusicDownloadManager::urlEncode(std::string const& p0) -> decltype(urlEncode(p0)) {
	using FunctionType = decltype(urlEncode(p0))(*)(std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x499460, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0);
}

auto MusicDownloadManager::init() -> decltype(init()) {
	auto self = addresser::thunkAdjust(Resolve<>::func(&MusicDownloadManager::init), this);
	using FunctionType = decltype(init())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x482560, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self);
}

auto MusicDownloadManager::addDLToActive(char const* tag, cocos2d::CCObject* obj) -> decltype(addDLToActive(tag, obj)) {
	using FunctionType = decltype(addDLToActive(tag, obj))(*)(MusicDownloadManager*, char const*, cocos2d::CCObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4842e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, tag, obj);
}

auto MusicDownloadManager::addMusicDownloadDelegate(MusicDownloadDelegate* delegate) -> decltype(addMusicDownloadDelegate(delegate)) {
	using FunctionType = decltype(addMusicDownloadDelegate(delegate))(*)(MusicDownloadManager*, MusicDownloadDelegate*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x482700, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, delegate);
}

auto MusicDownloadManager::addSongObjectFromString(std::string str) -> decltype(addSongObjectFromString(str)) {
	using FunctionType = decltype(addSongObjectFromString(str))(*)(MusicDownloadManager*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x482dc0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, str);
}

auto MusicDownloadManager::clearSortedMusicCache() -> decltype(clearSortedMusicCache()) {
	using FunctionType = decltype(clearSortedMusicCache())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48ef50, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::clearUnusedSongs() -> decltype(clearUnusedSongs()) {
	using FunctionType = decltype(clearUnusedSongs())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x483950, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::createCustomSFXFolder(std::string p0, int p1, int p2) -> decltype(createCustomSFXFolder(p0, p1, p2)) {
	using FunctionType = decltype(createCustomSFXFolder(p0, p1, p2))(*)(MusicDownloadManager*, std::string, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x486290, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1, p2);
}

auto MusicDownloadManager::createCustomSFXPlacement(int p0, int p1, std::string p2, int p3) -> decltype(createCustomSFXPlacement(p0, p1, p2, p3)) {
	using FunctionType = decltype(createCustomSFXPlacement(p0, p1, p2, p3))(*)(MusicDownloadManager*, int, int, std::string, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x486430, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1, p2, p3);
}

auto MusicDownloadManager::createSongsInfo(std::string songsStr, std::string artistsStr) -> decltype(createSongsInfo(songsStr, artistsStr)) {
	using FunctionType = decltype(createSongsInfo(songsStr, artistsStr))(*)(MusicDownloadManager*, std::string, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x483140, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, songsStr, artistsStr);
}

auto MusicDownloadManager::dataLoaded(DS_Dictionary* dict) -> decltype(dataLoaded(dict)) {
	using FunctionType = decltype(dataLoaded(dict))(*)(MusicDownloadManager*, DS_Dictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48af10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, dict);
}

auto MusicDownloadManager::decodeCustomSFX(std::string const& p0) -> decltype(decodeCustomSFX(p0)) {
	using FunctionType = decltype(decodeCustomSFX(p0))(*)(MusicDownloadManager*, std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48a760, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto MusicDownloadManager::deleteCustomSFXObject(int p0) -> decltype(deleteCustomSFXObject(p0)) {
	using FunctionType = decltype(deleteCustomSFXObject(p0))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48a030, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto MusicDownloadManager::downloadCustomSong(int id) -> decltype(downloadCustomSong(id)) {
	using FunctionType = decltype(downloadCustomSong(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48c430, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::downloadMusicLibrary() -> decltype(downloadMusicLibrary()) {
	using FunctionType = decltype(downloadMusicLibrary())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48ca90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::downloadNewsFeed() -> decltype(downloadNewsFeed()) {
	using FunctionType = decltype(downloadNewsFeed())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x491b40, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::downloadNewsImage(std::string imageKey) -> decltype(downloadNewsImage(imageKey)) {
	using FunctionType = decltype(downloadNewsImage(imageKey))(*)(MusicDownloadManager*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x493650, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, imageKey);
}

auto MusicDownloadManager::downloadSFX(int id) -> decltype(downloadSFX(id)) {
	using FunctionType = decltype(downloadSFX(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48f030, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::downloadSFXFailed(int id, GJSongError errorCode) -> decltype(downloadSFXFailed(id, errorCode)) {
	using FunctionType = decltype(downloadSFXFailed(id, errorCode))(*)(MusicDownloadManager*, int, GJSongError);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x493fb0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id, errorCode);
}

auto MusicDownloadManager::downloadSFXLibrary() -> decltype(downloadSFXLibrary()) {
	using FunctionType = decltype(downloadSFXLibrary())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48f820, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::downloadSong(int id) -> decltype(downloadSong(id)) {
	using FunctionType = decltype(downloadSong(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x483ce0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::downloadSongFailed(int id, GJSongError errorCode) -> decltype(downloadSongFailed(id, errorCode)) {
	using FunctionType = decltype(downloadSongFailed(id, errorCode))(*)(MusicDownloadManager*, int, GJSongError);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x493f30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id, errorCode);
}

auto MusicDownloadManager::downloadSongStarted(int id) -> decltype(downloadSongStarted(id)) {
	using FunctionType = decltype(downloadSongStarted(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x483c60, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::encodeCustomSFX(std::set<int> const& sfxIDs) -> decltype(encodeCustomSFX(sfxIDs)) {
	using FunctionType = decltype(encodeCustomSFX(sfxIDs))(*)(MusicDownloadManager*, std::set<int> const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48a310, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, sfxIDs);
}

auto MusicDownloadManager::encodeDataTo(DS_Dictionary* dict) -> decltype(encodeDataTo(dict)) {
	using FunctionType = decltype(encodeDataTo(dict))(*)(MusicDownloadManager*, DS_Dictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48a970, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, dict);
}

auto MusicDownloadManager::exportCustomSFXToFile() -> decltype(exportCustomSFXToFile()) {
	using FunctionType = decltype(exportCustomSFXToFile())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x489310, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::generateCustomContentURL(std::string path) -> decltype(generateCustomContentURL(path)) {
	using FunctionType = decltype(generateCustomContentURL(path))(*)(MusicDownloadManager*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x490c20, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, path);
}

auto MusicDownloadManager::getAllMusicObjectsSorted(GJSongType p0, AudioSortType p1) -> decltype(getAllMusicObjectsSorted(p0, p1)) {
	using FunctionType = decltype(getAllMusicObjectsSorted(p0, p1))(*)(MusicDownloadManager*, GJSongType, AudioSortType);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48ed80, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1);
}

auto MusicDownloadManager::getAudioFilesize(std::string songIDs, std::string sfxIDs) -> decltype(getAudioFilesize(songIDs, sfxIDs)) {
	using FunctionType = decltype(getAudioFilesize(songIDs, sfxIDs))(*)(MusicDownloadManager*, std::string, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48be10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, songIDs, sfxIDs);
}

auto MusicDownloadManager::getCustomContentURL() -> decltype(getCustomContentURL()) {
	using FunctionType = decltype(getCustomContentURL())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48b630, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::getCustomSFXCount(std::set<int> const& p0) -> decltype(getCustomSFXCount(p0)) {
	using FunctionType = decltype(getCustomSFXCount(p0))(*)(MusicDownloadManager*, std::set<int> const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x485f30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto MusicDownloadManager::getCustomSFXLocationText(SFXInfoObject* p0) -> decltype(getCustomSFXLocationText(p0)) {
	using FunctionType = decltype(getCustomSFXLocationText(p0))(*)(MusicDownloadManager*, SFXInfoObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x487120, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto MusicDownloadManager::getCustomSFXRawPath(SFXInfoObject* object) -> decltype(getCustomSFXRawPath(object)) {
	using FunctionType = decltype(getCustomSFXRawPath(object))(*)(MusicDownloadManager*, SFXInfoObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x486d70, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, object);
}

auto MusicDownloadManager::getCustomSFXRoot() -> decltype(getCustomSFXRoot()) {
	using FunctionType = decltype(getCustomSFXRoot())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x485a30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::getDLObject(char const* id) -> decltype(getDLObject(id)) {
	using FunctionType = decltype(getDLObject(id))(*)(MusicDownloadManager*, char const*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c560, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::getDownloadedSongs() -> decltype(getDownloadedSongs()) {
	using FunctionType = decltype(getDownloadedSongs())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x483890, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::getSFXFolderObjectForID(int id) -> decltype(getSFXFolderObjectForID(id)) {
	using FunctionType = decltype(getSFXFolderObjectForID(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x490ac0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::getSongInfo(int id, bool download) -> decltype(getSongInfo(id, download)) {
	using FunctionType = decltype(getSongInfo(id, download))(*)(MusicDownloadManager*, int, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x482950, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id, download);
}

auto MusicDownloadManager::getSongInfoObject(int id) -> decltype(getSongInfoObject(id)) {
	using FunctionType = decltype(getSongInfoObject(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x484480, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::handleIt(bool success, std::string response, std::string tag, GJHttpType type) -> decltype(handleIt(success, response, tag, type)) {
	using FunctionType = decltype(handleIt(success, response, tag, type))(*)(MusicDownloadManager*, bool, std::string, std::string, GJHttpType);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x482210, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, success, response, tag, type);
}

auto MusicDownloadManager::importCustomSFXFromFile(std::string& p0, int& p1, int& p2) -> decltype(importCustomSFXFromFile(p0, p1, p2)) {
	using FunctionType = decltype(importCustomSFXFromFile(p0, p1, p2))(*)(MusicDownloadManager*, std::string&, int&, int&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x489620, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1, p2);
}

auto MusicDownloadManager::importCustomSFXMappings(std::map<std::pair<int, int>, std::string> const& p0, std::string const& p1, int& p2, int& p3) -> decltype(importCustomSFXMappings(p0, p1, p2, p3)) {
	using FunctionType = decltype(importCustomSFXMappings(p0, p1, p2, p3))(*)(MusicDownloadManager*, std::map<std::pair<int, int>, std::string> const&, std::string const&, int&, int&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x488ba0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1, p2, p3);
}

auto MusicDownloadManager::importCustomSFXSetup(std::string const& p0, std::string const& p1, bool p2, int& p3, int& p4) -> decltype(importCustomSFXSetup(p0, p1, p2, p3, p4)) {
	using FunctionType = decltype(importCustomSFXSetup(p0, p1, p2, p3, p4))(*)(MusicDownloadManager*, std::string const&, std::string const&, bool, int&, int&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x488250, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1, p2, p3, p4);
}

auto MusicDownloadManager::isCustomSFXInScope(SFXInfoObject* p0, std::set<int> const& p1) -> decltype(isCustomSFXInScope(p0, p1)) {
	using FunctionType = decltype(isCustomSFXInScope(p0, p1))(*)(MusicDownloadManager*, SFXInfoObject*, std::set<int> const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x486fc0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1);
}

auto MusicDownloadManager::isNewsImageDownloaded(std::string imageKey) -> decltype(isNewsImageDownloaded(imageKey)) {
	using FunctionType = decltype(isNewsImageDownloaded(imageKey))(*)(MusicDownloadManager*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x493510, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, imageKey);
}

auto MusicDownloadManager::isRunningActionForSongID(int id) -> decltype(isRunningActionForSongID(id)) {
	using FunctionType = decltype(isRunningActionForSongID(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x482870, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::isSFXDownloaded(int id) -> decltype(isSFXDownloaded(id)) {
	using FunctionType = decltype(isSFXDownloaded(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4848e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::isSongDownloaded(int id) -> decltype(isSongDownloaded(id)) {
	using FunctionType = decltype(isSongDownloaded(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4845a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::loadSongInfoFailed(int id, GJSongError errorCode) -> decltype(loadSongInfoFailed(id, errorCode)) {
	using FunctionType = decltype(loadSongInfoFailed(id, errorCode))(*)(MusicDownloadManager*, int, GJSongError);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x493eb0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id, errorCode);
}

auto MusicDownloadManager::loadSongInfoFinished(SongInfoObject* object) -> decltype(loadSongInfoFinished(object)) {
	using FunctionType = decltype(loadSongInfoFinished(object))(*)(MusicDownloadManager*, SongInfoObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x493e30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, object);
}

auto MusicDownloadManager::moveCustomSFXObject(int p0, int p1) -> decltype(moveCustomSFXObject(p0, p1)) {
	using FunctionType = decltype(moveCustomSFXObject(p0, p1))(*)(MusicDownloadManager*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x489ec0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1);
}

auto MusicDownloadManager::musicActionFailed(GJMusicAction action) -> decltype(musicActionFailed(action)) {
	using FunctionType = decltype(musicActionFailed(action))(*)(MusicDownloadManager*, GJMusicAction);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4940b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, action);
}

auto MusicDownloadManager::musicActionFinished(GJMusicAction action) -> decltype(musicActionFinished(action)) {
	using FunctionType = decltype(musicActionFinished(action))(*)(MusicDownloadManager*, GJMusicAction);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x494030, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, action);
}

auto MusicDownloadManager::newsImageFailed(std::string imageKey) -> decltype(newsImageFailed(imageKey)) {
	using FunctionType = decltype(newsImageFailed(imageKey))(*)(MusicDownloadManager*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x494130, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, imageKey);
}

auto MusicDownloadManager::noteSFXUsed(int p0, int p1) -> decltype(noteSFXUsed(p0, p1)) {
	using FunctionType = decltype(noteSFXUsed(p0, p1))(*)(MusicDownloadManager*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x484d90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1);
}

auto MusicDownloadManager::onDownloadMusicLibraryCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onDownloadMusicLibraryCompleted(client, response)) {
	using FunctionType = decltype(onDownloadMusicLibraryCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48cd40, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::onDownloadNewsFeedCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onDownloadNewsFeedCompleted(client, response)) {
	using FunctionType = decltype(onDownloadNewsFeedCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x491d80, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::onDownloadNewsImageCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onDownloadNewsImageCompleted(client, response)) {
	using FunctionType = decltype(onDownloadNewsImageCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4938e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::onDownloadSFXCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onDownloadSFXCompleted(client, response)) {
	using FunctionType = decltype(onDownloadSFXCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48f2b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::onDownloadSFXLibraryCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onDownloadSFXLibraryCompleted(client, response)) {
	using FunctionType = decltype(onDownloadSFXLibraryCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48fa90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::onDownloadSongCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onDownloadSongCompleted(client, response)) {
	using FunctionType = decltype(onDownloadSongCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x484030, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::onGetAudioFilesizeCompleted(std::string response, std::string tag) -> decltype(onGetAudioFilesizeCompleted(response, tag)) {
	using FunctionType = decltype(onGetAudioFilesizeCompleted(response, tag))(*)(MusicDownloadManager*, std::string, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48c1c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, response, tag);
}

auto MusicDownloadManager::onGetCustomContentURLCompleted(std::string response, std::string tag) -> decltype(onGetCustomContentURLCompleted(response, tag)) {
	using FunctionType = decltype(onGetCustomContentURLCompleted(response, tag))(*)(MusicDownloadManager*, std::string, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48b8c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, response, tag);
}

auto MusicDownloadManager::onGetSongInfoCompleted(std::string response, std::string tag) -> decltype(onGetSongInfoCompleted(response, tag)) {
	using FunctionType = decltype(onGetSongInfoCompleted(response, tag))(*)(MusicDownloadManager*, std::string, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x482c30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, response, tag);
}

auto MusicDownloadManager::onProcessHttpRequestCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onProcessHttpRequestCompleted(client, response)) {
	using FunctionType = decltype(onProcessHttpRequestCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x482110, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::onTryUpdateMusicLibraryCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onTryUpdateMusicLibraryCompleted(client, response)) {
	using FunctionType = decltype(onTryUpdateMusicLibraryCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48c950, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::onTryUpdateNewsFeedCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onTryUpdateNewsFeedCompleted(client, response)) {
	using FunctionType = decltype(onTryUpdateNewsFeedCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x491a00, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::onTryUpdateSFXLibraryCompleted(cocos2d::extension::CCHttpClient* client, cocos2d::extension::CCHttpResponse* response) -> decltype(onTryUpdateSFXLibraryCompleted(client, response)) {
	using FunctionType = decltype(onTryUpdateSFXLibraryCompleted(client, response))(*)(MusicDownloadManager*, cocos2d::extension::CCHttpClient*, cocos2d::extension::CCHttpResponse*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48f6d0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, client, response);
}

auto MusicDownloadManager::parseMusicLibrary() -> decltype(parseMusicLibrary()) {
	using FunctionType = decltype(parseMusicLibrary())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48cf00, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::parseNewsFeed() -> decltype(parseNewsFeed()) {
	using FunctionType = decltype(parseNewsFeed())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x492170, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::parseSFXLibrary() -> decltype(parseSFXLibrary()) {
	using FunctionType = decltype(parseSFXLibrary())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48fc30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::pathForNewsFolder() -> decltype(pathForNewsFolder()) {
	using FunctionType = decltype(pathForNewsFolder())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4933b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::pathForNewsImage(std::string imageKey) -> decltype(pathForNewsImage(imageKey)) {
	using FunctionType = decltype(pathForNewsImage(imageKey))(*)(MusicDownloadManager*, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x493430, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, imageKey);
}

auto MusicDownloadManager::pathForSFX(int id) -> decltype(pathForSFX(id)) {
	using FunctionType = decltype(pathForSFX(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x484b70, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::pathForSFXFolder(int id) -> decltype(pathForSFXFolder(id)) {
	using FunctionType = decltype(pathForSFXFolder(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x484a20, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::pathForSong(int id) -> decltype(pathForSong(id)) {
	using FunctionType = decltype(pathForSong(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x484830, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::pathForSongFolder(int id) -> decltype(pathForSongFolder(id)) {
	using FunctionType = decltype(pathForSongFolder(id))(*)(MusicDownloadManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4846e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id);
}

auto MusicDownloadManager::ProcessHttpGetRequest(std::string url, std::string tag, cocos2d::extension::SEL_HttpResponse selector, int connectTimeout, int readTimeout) -> decltype(ProcessHttpGetRequest(url, tag, selector, connectTimeout, readTimeout)) {
	using FunctionType = decltype(ProcessHttpGetRequest(url, tag, selector, connectTimeout, readTimeout))(*)(MusicDownloadManager*, std::string, std::string, cocos2d::extension::SEL_HttpResponse, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x481ff0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, url, tag, selector, connectTimeout, readTimeout);
}

auto MusicDownloadManager::ProcessHttpRequest(std::string url, std::string params, std::string tag, GJHttpType type) -> decltype(ProcessHttpRequest(url, params, tag, type)) {
	using FunctionType = decltype(ProcessHttpRequest(url, params, tag, type))(*)(MusicDownloadManager*, std::string, std::string, std::string, GJHttpType);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x481eb0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, url, params, tag, type);
}

auto MusicDownloadManager::rebuildCustomSFXMappings(std::vector<std::pair<int, int>> const& p0, std::map<std::pair<int, int>, std::string>& p1, std::set<int> const* p2) -> decltype(rebuildCustomSFXMappings(p0, p1, p2)) {
	using FunctionType = decltype(rebuildCustomSFXMappings(p0, p1, p2))(*)(MusicDownloadManager*, std::vector<std::pair<int, int>> const&, std::map<std::pair<int, int>, std::string>&, std::set<int> const*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4872c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1, p2);
}

auto MusicDownloadManager::removeDLFromActive(char const* tag) -> decltype(removeDLFromActive(tag)) {
	using FunctionType = decltype(removeDLFromActive(tag))(*)(MusicDownloadManager*, char const*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4843c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, tag);
}

auto MusicDownloadManager::removeMusicDownloadDelegate(MusicDownloadDelegate* delegate) -> decltype(removeMusicDownloadDelegate(delegate)) {
	using FunctionType = decltype(removeMusicDownloadDelegate(delegate))(*)(MusicDownloadManager*, MusicDownloadDelegate*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4827e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, delegate);
}

auto MusicDownloadManager::resolveSFXPlacement(int p0, int p1, std::string const& p2) -> decltype(resolveSFXPlacement(p0, p1, p2)) {
	using FunctionType = decltype(resolveSFXPlacement(p0, p1, p2))(*)(MusicDownloadManager*, int, int, std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x486700, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1, p2);
}

auto MusicDownloadManager::responseToDict(std::string response, char const* delimiter) -> decltype(responseToDict(response, delimiter)) {
	using FunctionType = decltype(responseToDict(response, delimiter))(*)(MusicDownloadManager*, std::string, char const*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4835e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, response, delimiter);
}

auto MusicDownloadManager::showTOS(FLAlertLayerProtocol* delegate) -> decltype(showTOS(delegate)) {
	using FunctionType = decltype(showTOS(delegate))(*)(MusicDownloadManager*, FLAlertLayerProtocol*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x484c30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, delegate);
}

auto MusicDownloadManager::songStateChanged() -> decltype(songStateChanged()) {
	using FunctionType = decltype(songStateChanged())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4828f0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::sumLocalAudioSizeBytes(std::string p0, std::string p1) -> decltype(sumLocalAudioSizeBytes(p0, p1)) {
	using FunctionType = decltype(sumLocalAudioSizeBytes(p0, p1))(*)(MusicDownloadManager*, std::string, std::string);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48ba70, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1);
}

auto MusicDownloadManager::syncCustomSFXPlacements() -> decltype(syncCustomSFXPlacements()) {
	using FunctionType = decltype(syncCustomSFXPlacements())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48a280, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::tryUpdateMusicLibrary() -> decltype(tryUpdateMusicLibrary()) {
	using FunctionType = decltype(tryUpdateMusicLibrary())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48c6b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::tryUpdateNewsFeed() -> decltype(tryUpdateNewsFeed()) {
	using FunctionType = decltype(tryUpdateNewsFeed())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x491720, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto MusicDownloadManager::tryUpdateSFXLibrary() -> decltype(tryUpdateSFXLibrary()) {
	using FunctionType = decltype(tryUpdateSFXLibrary())(*)(MusicDownloadManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x48f410, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}
