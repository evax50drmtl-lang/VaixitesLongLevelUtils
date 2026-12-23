#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/GJSelectionStrip.hpp>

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

GJSelectionStrip::~GJSelectionStrip() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(GJSelectionStrip*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x3a8f90, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) GJSelectionStrip(geode::CutoffConstructor, sizeof(GJSelectionStrip));
		geode::DestructorLock::addLock(this);
	}
}

auto GJSelectionStrip::create(cocos2d::CCMenu* p0, cocos2d::CCNode* p1, cocos2d::CCPoint p2, float p3, cocos2d::CCObject* p4, cocos2d::SEL_MenuHandler p5) -> decltype(create(p0, p1, p2, p3, p4, p5)) {
	using FunctionType = decltype(create(p0, p1, p2, p3, p4, p5))(*)(cocos2d::CCMenu*, cocos2d::CCNode*, cocos2d::CCPoint, float, cocos2d::CCObject*, cocos2d::SEL_MenuHandler);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3a8e00, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0, p1, p2, p3, p4, p5);
}

auto GJSelectionStrip::addButton(char const* p0, float p1, cocos2d::SEL_MenuHandler p2, float p3) -> decltype(addButton(p0, p1, p2, p3)) {
	using FunctionType = decltype(addButton(p0, p1, p2, p3))(*)(GJSelectionStrip*, char const*, float, cocos2d::SEL_MenuHandler, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3a8fe0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1, p2, p3);
}

auto GJSelectionStrip::addCountLabel(float p0, int p1) -> decltype(addCountLabel(p0, p1)) {
	using FunctionType = decltype(addCountLabel(p0, p1))(*)(GJSelectionStrip*, float, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3a90f0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1);
}

auto GJSelectionStrip::setCount(int p0) -> decltype(setCount(p0)) {
	using FunctionType = decltype(setCount(p0))(*)(GJSelectionStrip*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3a91a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}
