#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/LevelSettingsObject.hpp>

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

LevelSettingsObject::~LevelSettingsObject() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(LevelSettingsObject*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x3ecd40, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) LevelSettingsObject(geode::CutoffConstructor, sizeof(LevelSettingsObject));
		geode::DestructorLock::addLock(this);
	}
}

auto LevelSettingsObject::objectFromDict(cocos2d::CCDictionary* dict) -> decltype(objectFromDict(dict)) {
	using FunctionType = decltype(objectFromDict(dict))(*)(cocos2d::CCDictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x410b20, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(dict);
}

auto LevelSettingsObject::sanitizeIDName(std::string const& name) -> decltype(sanitizeIDName(name)) {
	using FunctionType = decltype(sanitizeIDName(name))(*)(std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40c300, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(name);
}

auto LevelSettingsObject::init() -> decltype(init()) {
	auto self = addresser::thunkAdjust(Resolve<>::func(&LevelSettingsObject::init), this);
	using FunctionType = decltype(init())(*)(LevelSettingsObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40ea10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self);
}

auto LevelSettingsObject::findIDByName(std::string const& name, int type) const  -> decltype(findIDByName(name, type)) {
	using FunctionType = decltype(findIDByName(name, type))(*)(LevelSettingsObject const *, std::string const&, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40dd30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, name, type);
}

auto LevelSettingsObject::getCustomSFXPathRaw(int p0, int p1) -> decltype(getCustomSFXPathRaw(p0, p1)) {
	using FunctionType = decltype(getCustomSFXPathRaw(p0, p1))(*)(LevelSettingsObject*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40d2d0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1);
}

auto LevelSettingsObject::getIDName(int id, int type) const  -> decltype(getIDName(id, type)) {
	using FunctionType = decltype(getIDName(id, type))(*)(LevelSettingsObject const *, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40d8a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id, type);
}

auto LevelSettingsObject::getIDNames(int type) const  -> decltype(getIDNames(type)) {
	using FunctionType = decltype(getIDNames(type))(*)(LevelSettingsObject const *, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40dba0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, type);
}

auto LevelSettingsObject::getSaveString() -> decltype(getSaveString()) {
	using FunctionType = decltype(getSaveString())(*)(LevelSettingsObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40ed20, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto LevelSettingsObject::removeFromIDUseOrder(int id, int type) -> decltype(removeFromIDUseOrder(id, type)) {
	using FunctionType = decltype(removeFromIDUseOrder(id, type))(*)(LevelSettingsObject*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40e910, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id, type);
}

auto LevelSettingsObject::setIDName(int id, std::string const& name, int type) -> decltype(setIDName(id, name, type)) {
	using FunctionType = decltype(setIDName(id, name, type))(*)(LevelSettingsObject*, int, std::string const&, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40da20, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id, name, type);
}

auto LevelSettingsObject::setupColorsFromLegacyMode(cocos2d::CCDictionary* dict) -> decltype(setupColorsFromLegacyMode(dict)) {
	using FunctionType = decltype(setupColorsFromLegacyMode(dict))(*)(LevelSettingsObject*, cocos2d::CCDictionary*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x412c60, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, dict);
}

auto LevelSettingsObject::touchIDUsage(int id, int type) -> decltype(touchIDUsage(id, type)) {
	using FunctionType = decltype(touchIDUsage(id, type))(*)(LevelSettingsObject*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x40e810, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id, type);
}
