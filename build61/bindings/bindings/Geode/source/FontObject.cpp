#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/FontObject.hpp>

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

FontObject::~FontObject() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(FontObject*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x3e130, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) FontObject(geode::CutoffConstructor, sizeof(FontObject));
		geode::DestructorLock::addLock(this);
	}
}

auto FontObject::getFontAdvance(unsigned int p0) -> decltype(getFontAdvance(p0)) {
	using FunctionType = decltype(getFontAdvance(p0))(*)(FontObject*, unsigned int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3e950, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto FontObject::parseConfigFile(char const* font, float scale) -> decltype(parseConfigFile(font, scale)) {
	using FunctionType = decltype(parseConfigFile(font, scale))(*)(FontObject*, char const*, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3e1c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, font, scale);
}
