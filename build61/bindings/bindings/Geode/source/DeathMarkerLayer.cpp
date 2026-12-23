#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/DeathMarkerLayer.hpp>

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

DeathMarkerLayer::~DeathMarkerLayer() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(DeathMarkerLayer*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x114d80, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) DeathMarkerLayer(geode::CutoffConstructor, sizeof(DeathMarkerLayer));
		geode::DestructorLock::addLock(this);
	}
}

auto DeathMarkerLayer::init(std::vector<int> const& p0, cocos2d::ccColor3B p1, bool p2, bool p3, cocos2d::CCRect const& p4, int p5, int p6, float p7, float p8, float p9, int p10, int p11, cocos2d::CCNode* p12, bool p13, bool p14) -> decltype(init(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)) {
	using FunctionType = decltype(init(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14))(*)(DeathMarkerLayer*, std::vector<int> const&, cocos2d::ccColor3B, bool, bool, cocos2d::CCRect const&, int, int, float, float, float, int, int, cocos2d::CCNode*, bool, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x114ee0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

auto DeathMarkerLayer::mountSection(unsigned int p0) -> decltype(mountSection(p0)) {
	using FunctionType = decltype(mountSection(p0))(*)(DeathMarkerLayer*, unsigned int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x1180b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto DeathMarkerLayer::playMarkerSound() -> decltype(playMarkerSound()) {
	using FunctionType = decltype(playMarkerSound())(*)(DeathMarkerLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x118fb0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto DeathMarkerLayer::playPendingLabelSound() -> decltype(playPendingLabelSound()) {
	using FunctionType = decltype(playPendingLabelSound())(*)(DeathMarkerLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x119050, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto DeathMarkerLayer::queueDeathLabelSound(int p0) -> decltype(queueDeathLabelSound(p0)) {
	using FunctionType = decltype(queueDeathLabelSound(p0))(*)(DeathMarkerLayer*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x118fe0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto DeathMarkerLayer::resolveBadgeCollisions() -> decltype(resolveBadgeCollisions()) {
	using FunctionType = decltype(resolveBadgeCollisions())(*)(DeathMarkerLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x118570, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto DeathMarkerLayer::tickDeathCountLabel() -> decltype(tickDeathCountLabel()) {
	using FunctionType = decltype(tickDeathCountLabel())(*)(DeathMarkerLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x119080, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto DeathMarkerLayer::timescale() -> decltype(timescale()) {
	using FunctionType = decltype(timescale())(*)();
	static auto func = wrapFunction<FunctionType>(base::get() + 0x114a40, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)();
}

auto DeathMarkerLayer::unmountSection(unsigned int p0) -> decltype(unmountSection(p0)) {
	using FunctionType = decltype(unmountSection(p0))(*)(DeathMarkerLayer*, unsigned int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x118b90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto DeathMarkerLayer::updateVisibility(cocos2d::CCRect const& p0) -> decltype(updateVisibility(p0)) {
	using FunctionType = decltype(updateVisibility(p0))(*)(DeathMarkerLayer*, cocos2d::CCRect const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x118ce0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto DeathMarkerLayer::setFlipped(bool p0) -> decltype(setFlipped(p0)) {
	using FunctionType = decltype(setFlipped(p0))(*)(DeathMarkerLayer*, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x119180, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}
