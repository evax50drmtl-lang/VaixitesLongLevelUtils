#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/ScrollableContentLayer.hpp>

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

ScrollableContentLayer::ScrollableContentLayer() : ScrollableContentLayer(geode::CutoffConstructor, sizeof(ScrollableContentLayer)) {
	// here we construct it as normal as we can, then destruct it
	// using the generated functions. this ensures no memory gets leaked
	// no crashes :pray:
	geode::DestructorLock::addLock(this);
	ScrollableContentLayer::~ScrollableContentLayer();

	using FunctionType = void(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x809e0, tulip::hook::TulipConvention::Thiscall);
	reinterpret_cast<FunctionType>(func)(this);
}

ScrollableContentLayer::~ScrollableContentLayer() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(ScrollableContentLayer*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x80bf0, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) ScrollableContentLayer(geode::CutoffConstructor, sizeof(ScrollableContentLayer));
		geode::DestructorLock::addLock(this);
	}
}

auto ScrollableContentLayer::create(cocos2d::CCSize size) -> decltype(create(size)) {
	using FunctionType = decltype(create(size))(*)(cocos2d::CCSize);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x80ef0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(size);
}

auto ScrollableContentLayer::update(float dt) -> decltype(update(dt)) {
	auto self = addresser::thunkAdjust(Resolve<float>::func(&ScrollableContentLayer::update), this);
	using FunctionType = decltype(update(dt))(*)(ScrollableContentLayer*, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x82040, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, dt);
}

auto ScrollableContentLayer::visit() -> decltype(visit()) {
	auto self = addresser::thunkAdjust(Resolve<>::func(&ScrollableContentLayer::visit), this);
	using FunctionType = decltype(visit())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81e30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self);
}

auto ScrollableContentLayer::touchInsideClip(cocos2d::CCPoint const& point) -> decltype(touchInsideClip(point)) {
	auto self = addresser::thunkAdjust(Resolve<cocos2d::CCPoint const&>::func(&ScrollableContentLayer::touchInsideClip), this);
	using FunctionType = decltype(touchInsideClip(point))(*)(ScrollableContentLayer*, cocos2d::CCPoint const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81ea0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, point);
}

auto ScrollableContentLayer::scrollWheel(float y, float x) -> decltype(scrollWheel(y, x)) {
	auto self = addresser::thunkAdjust(Resolve<float, float>::func(&ScrollableContentLayer::scrollWheel), this);
	using FunctionType = decltype(scrollWheel(y, x))(*)(ScrollableContentLayer*, float, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81ed0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, y, x);
}

auto ScrollableContentLayer::applyContentPosition() -> decltype(applyContentPosition()) {
	using FunctionType = decltype(applyContentPosition())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81140, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto ScrollableContentLayer::clampOffset() -> decltype(clampOffset()) {
	using FunctionType = decltype(clampOffset())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x810d0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto ScrollableContentLayer::createOwnedMenu() -> decltype(createOwnedMenu()) {
	using FunctionType = decltype(createOwnedMenu())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x825c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto ScrollableContentLayer::ensureOwnedContentNode() -> decltype(ensureOwnedContentNode()) {
	using FunctionType = decltype(ensureOwnedContentNode())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x82300, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto ScrollableContentLayer::ensureScrollThumb() -> decltype(ensureScrollThumb()) {
	using FunctionType = decltype(ensureScrollThumb())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81310, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto ScrollableContentLayer::feedTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event) -> decltype(feedTouchBegan(touch, event)) {
	using FunctionType = decltype(feedTouchBegan(touch, event))(*)(ScrollableContentLayer*, cocos2d::CCTouch*, cocos2d::CCEvent*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x815a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, touch, event);
}

auto ScrollableContentLayer::feedTouchCancelled(cocos2d::CCTouch* touch, cocos2d::CCEvent* event) -> decltype(feedTouchCancelled(touch, event)) {
	using FunctionType = decltype(feedTouchCancelled(touch, event))(*)(ScrollableContentLayer*, cocos2d::CCTouch*, cocos2d::CCEvent*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81720, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, touch, event);
}

auto ScrollableContentLayer::feedTouchEnded(cocos2d::CCTouch* touch, cocos2d::CCEvent* event) -> decltype(feedTouchEnded(touch, event)) {
	using FunctionType = decltype(feedTouchEnded(touch, event))(*)(ScrollableContentLayer*, cocos2d::CCTouch*, cocos2d::CCEvent*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x816a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, touch, event);
}

auto ScrollableContentLayer::feedTouchMoved(cocos2d::CCTouch* touch, cocos2d::CCEvent* event) -> decltype(feedTouchMoved(touch, event)) {
	using FunctionType = decltype(feedTouchMoved(touch, event))(*)(ScrollableContentLayer*, cocos2d::CCTouch*, cocos2d::CCEvent*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81610, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, touch, event);
}

auto ScrollableContentLayer::getOrCreateSection(int section) -> decltype(getOrCreateSection(section)) {
	using FunctionType = decltype(getOrCreateSection(section))(*)(ScrollableContentLayer*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x823c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, section);
}

auto ScrollableContentLayer::handleTouchBegan(cocos2d::CCTouch* touch) -> decltype(handleTouchBegan(touch)) {
	using FunctionType = decltype(handleTouchBegan(touch))(*)(ScrollableContentLayer*, cocos2d::CCTouch*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x817b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, touch);
}

auto ScrollableContentLayer::handleTouchEnded(cocos2d::CCTouch* touch) -> decltype(handleTouchEnded(touch)) {
	using FunctionType = decltype(handleTouchEnded(touch))(*)(ScrollableContentLayer*, cocos2d::CCTouch*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81c60, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, touch);
}

auto ScrollableContentLayer::handleTouchMoved(cocos2d::CCTouch* touch) -> decltype(handleTouchMoved(touch)) {
	using FunctionType = decltype(handleTouchMoved(touch))(*)(ScrollableContentLayer*, cocos2d::CCTouch*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x819a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, touch);
}

auto ScrollableContentLayer::itemTouchBegan(cocos2d::CCTouch* touch, cocos2d::CCEvent* event) -> decltype(itemTouchBegan(touch, event)) {
	using FunctionType = decltype(itemTouchBegan(touch, event))(*)(ScrollableContentLayer*, cocos2d::CCTouch*, cocos2d::CCEvent*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x82890, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, touch, event);
}

auto ScrollableContentLayer::mountRowSlot(int row) -> decltype(mountRowSlot(row)) {
	using FunctionType = decltype(mountRowSlot(row))(*)(ScrollableContentLayer*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x82f20, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, row);
}

auto ScrollableContentLayer::reloadVirtualRows(float offset) -> decltype(reloadVirtualRows(offset)) {
	using FunctionType = decltype(reloadVirtualRows(offset))(*)(ScrollableContentLayer*, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x82a60, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, offset);
}

auto ScrollableContentLayer::restoreScrollOffset(std::string const& key) -> decltype(restoreScrollOffset(key)) {
	using FunctionType = decltype(restoreScrollOffset(key))(*)(ScrollableContentLayer*, std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81000, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, key);
}

auto ScrollableContentLayer::sectionAddChild(cocos2d::CCNode* child, int zOrder, int tag) -> decltype(sectionAddChild(child, zOrder, tag)) {
	using FunctionType = decltype(sectionAddChild(child, zOrder, tag))(*)(ScrollableContentLayer*, cocos2d::CCNode*, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x82650, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, child, zOrder, tag);
}

auto ScrollableContentLayer::setSectionHeight(float p0) -> decltype(setSectionHeight(p0)) {
	using FunctionType = decltype(setSectionHeight(p0))(*)(ScrollableContentLayer*, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x82290, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ScrollableContentLayer::unmountAllRows() -> decltype(unmountAllRows()) {
	using FunctionType = decltype(unmountAllRows())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x831b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto ScrollableContentLayer::unmountRowSlot(int row) -> decltype(unmountRowSlot(row)) {
	using FunctionType = decltype(unmountRowSlot(row))(*)(ScrollableContentLayer*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x83100, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, row);
}

auto ScrollableContentLayer::updateScrollThumb() -> decltype(updateScrollThumb()) {
	using FunctionType = decltype(updateScrollThumb())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81420, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto ScrollableContentLayer::updateVirtualRows() -> decltype(updateVirtualRows()) {
	using FunctionType = decltype(updateVirtualRows())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x82bf0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto ScrollableContentLayer::worldClipRect() -> decltype(worldClipRect()) {
	using FunctionType = decltype(worldClipRect())(*)(ScrollableContentLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x81d60, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}
