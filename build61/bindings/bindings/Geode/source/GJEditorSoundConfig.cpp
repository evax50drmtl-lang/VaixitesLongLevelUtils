#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/GJEditorSoundConfig.hpp>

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

GJEditorSoundConfig::~GJEditorSoundConfig() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(GJEditorSoundConfig*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x360130, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) GJEditorSoundConfig(geode::CutoffConstructor, sizeof(GJEditorSoundConfig));
		geode::DestructorLock::addLock(this);
	}
}

auto GJEditorSoundConfig::create() -> decltype(create()) {
	using FunctionType = decltype(create())(*)();
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3601b0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)();
}

auto GJEditorSoundConfig::create(cocos2d::CCDictionary* dict) -> decltype(create(dict)) {
	using FunctionType = decltype(create(dict))(*)(cocos2d::CCDictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x360310, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(dict);
}

auto GJEditorSoundConfig::encodeWithCoder(DS_Dictionary* dict) -> decltype(encodeWithCoder(dict)) {
	auto self = addresser::thunkAdjust(Resolve<DS_Dictionary*>::func(&GJEditorSoundConfig::encodeWithCoder), this);
	using FunctionType = decltype(encodeWithCoder(dict))(*)(GJEditorSoundConfig*, DS_Dictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3618e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, dict);
}

auto GJEditorSoundConfig::init() -> decltype(init()) {
	auto self = addresser::thunkAdjust(Resolve<>::func(&GJEditorSoundConfig::init), this);
	using FunctionType = decltype(init())(*)(GJEditorSoundConfig*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x8b060, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self);
}

auto GJEditorSoundConfig::copyServerFields(GJEditorSoundConfig* p0) -> decltype(copyServerFields(p0)) {
	using FunctionType = decltype(copyServerFields(p0))(*)(GJEditorSoundConfig*, GJEditorSoundConfig*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x361750, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto GJEditorSoundConfig::dataLoaded(DS_Dictionary* dict) -> decltype(dataLoaded(dict)) {
	using FunctionType = decltype(dataLoaded(dict))(*)(GJEditorSoundConfig*, DS_Dictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x360ee0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, dict);
}

auto GJEditorSoundConfig::showSoundInfo() -> decltype(showSoundInfo()) {
	using FunctionType = decltype(showSoundInfo())(*)(GJEditorSoundConfig*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x361180, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}
