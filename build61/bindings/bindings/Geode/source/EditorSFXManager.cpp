
#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/EditorSFXManager.hpp>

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

auto EditorSFXManager::actionToString(int action) -> decltype(actionToString(action)) {
	using FunctionType = decltype(actionToString(action))(*)(int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x185f20, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(action);
}

auto EditorSFXManager::allActions() -> decltype(allActions()) {
	using FunctionType = decltype(allActions())(*)();
	static auto func = wrapFunction<FunctionType>(base::get() + 0x186460, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)();
}

auto EditorSFXManager::createNewSound(int soundId) -> decltype(createNewSound(soundId)) {
	using FunctionType = decltype(createNewSound(soundId))(*)(int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x185e70, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(soundId);
}

auto EditorSFXManager::sharedState() -> decltype(sharedState()) {
	using FunctionType = decltype(sharedState())(*)();
	static auto func = wrapFunction<FunctionType>(base::get() + 0x185140, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)();
}

auto EditorSFXManager::applyMyConfig(int localId, bool merge, std::string* errMsg) -> decltype(applyMyConfig(localId, merge, errMsg)) {
	using FunctionType = decltype(applyMyConfig(localId, merge, errMsg))(*)(EditorSFXManager*, int, bool, std::string*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18bf10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, localId, merge, errMsg);
}

auto EditorSFXManager::clearAll() -> decltype(clearAll()) {
	using FunctionType = decltype(clearAll())(*)(EditorSFXManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x185d90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto EditorSFXManager::collectAllSFXIDs() -> decltype(collectAllSFXIDs()) {
	using FunctionType = decltype(collectAllSFXIDs())(*)(EditorSFXManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18c030, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto EditorSFXManager::copyFavoriteToMyConfig(GJEditorSoundConfig* config) -> decltype(copyFavoriteToMyConfig(config)) {
	using FunctionType = decltype(copyFavoriteToMyConfig(config))(*)(EditorSFXManager*, GJEditorSoundConfig*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18bb70, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, config);
}

auto EditorSFXManager::createMyConfigFromLive(std::string const& name) -> decltype(createMyConfigFromLive(name)) {
	using FunctionType = decltype(createMyConfigFromLive(name))(*)(EditorSFXManager*, std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18b8f0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, name);
}

auto EditorSFXManager::dataLoaded(DS_Dictionary* dict) -> decltype(dataLoaded(dict)) {
	using FunctionType = decltype(dataLoaded(dict))(*)(EditorSFXManager*, DS_Dictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18af20, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, dict);
}

auto EditorSFXManager::decodeSound(std::string const& str) -> decltype(decodeSound(str)) {
	using FunctionType = decltype(decodeSound(str))(*)(EditorSFXManager*, std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x1882a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, str);
}

auto EditorSFXManager::deserializeAll(std::string const& str, bool destructive) -> decltype(deserializeAll(str, destructive)) {
	using FunctionType = decltype(deserializeAll(str, destructive))(*)(EditorSFXManager*, std::string const&, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x188d90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, str, destructive);
}

auto EditorSFXManager::downloadAllMissing() -> decltype(downloadAllMissing()) {
	using FunctionType = decltype(downloadAllMissing())(*)(EditorSFXManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18c130, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto EditorSFXManager::encodeDataTo(DS_Dictionary* dict) -> decltype(encodeDataTo(dict)) {
	using FunctionType = decltype(encodeDataTo(dict))(*)(EditorSFXManager*, DS_Dictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18ab70, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, dict);
}

auto EditorSFXManager::encodeSound(SFXTriggerGameObject* sound) -> decltype(encodeSound(sound)) {
	using FunctionType = decltype(encodeSound(sound))(*)(EditorSFXManager*, SFXTriggerGameObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x1873b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, sound);
}

auto EditorSFXManager::ensureLoaded() -> decltype(ensureLoaded()) {
	using FunctionType = decltype(ensureLoaded())(*)(EditorSFXManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x1852f0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto EditorSFXManager::findBinding(int bindingId) -> decltype(findBinding(bindingId)) {
	using FunctionType = decltype(findBinding(bindingId))(*)(EditorSFXManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x1853d0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, bindingId);
}

auto EditorSFXManager::getCustomSFXRawPath(int sfxId, int customSfxId) -> decltype(getCustomSFXRawPath(sfxId, customSfxId)) {
	using FunctionType = decltype(getCustomSFXRawPath(sfxId, customSfxId))(*)(EditorSFXManager*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x189b70, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, sfxId, customSfxId);
}

auto EditorSFXManager::getMyConfig(int localId) -> decltype(getMyConfig(localId)) {
	using FunctionType = decltype(getMyConfig(localId))(*)(EditorSFXManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18b7f0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, localId);
}

auto EditorSFXManager::getMyConfigForSoundID(int favoriteId) -> decltype(getMyConfigForSoundID(favoriteId)) {
	using FunctionType = decltype(getMyConfigForSoundID(favoriteId))(*)(EditorSFXManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18b870, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, favoriteId);
}

auto EditorSFXManager::getOrCreateBinding(int bindingId) -> decltype(getOrCreateBinding(bindingId)) {
	using FunctionType = decltype(getOrCreateBinding(bindingId))(*)(EditorSFXManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x185470, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, bindingId);
}

auto EditorSFXManager::hasSoundsForAction(int actionId) const  -> decltype(hasSoundsForAction(actionId)) {
	using FunctionType = decltype(hasSoundsForAction(actionId))(*)(EditorSFXManager const *, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x185a50, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, actionId);
}

auto EditorSFXManager::importFromString(std::string const& str, EditorSFXImportOptions const& options, std::string* errMsg) -> decltype(importFromString(str, options, errMsg)) {
	using FunctionType = decltype(importFromString(str, options, errMsg))(*)(EditorSFXManager*, std::string const&, EditorSFXImportOptions const&, std::string*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18b3d0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, str, options, errMsg);
}

auto EditorSFXManager::overwriteMyConfigFromLive(int localId, std::string* errMsg) -> decltype(overwriteMyConfigFromLive(localId, errMsg)) {
	using FunctionType = decltype(overwriteMyConfigFromLive(localId, errMsg))(*)(EditorSFXManager*, int, std::string*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18bd70, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, localId, errMsg);
}

auto EditorSFXManager::playAction(int actionId) -> decltype(playAction(actionId)) {
	using FunctionType = decltype(playAction(actionId))(*)(EditorSFXManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x1855c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, actionId);
}

auto EditorSFXManager::removeFavoriteConfig(int favoriteId) -> decltype(removeFavoriteConfig(favoriteId)) {
	using FunctionType = decltype(removeFavoriteConfig(favoriteId))(*)(EditorSFXManager*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x18b750, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, favoriteId);
}

auto EditorSFXManager::removeSoundAt(int bindingId, int index) -> decltype(removeSoundAt(bindingId, index)) {
	using FunctionType = decltype(removeSoundAt(bindingId, index))(*)(EditorSFXManager*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x185b10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, bindingId, index);
}

auto EditorSFXManager::serializeAll() -> decltype(serializeAll()) {
	using FunctionType = decltype(serializeAll())(*)(EditorSFXManager*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x188850, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}
