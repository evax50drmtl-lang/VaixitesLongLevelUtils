#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/EmoteSprite.hpp>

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

EmoteSprite::~EmoteSprite() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(EmoteSprite*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x7e780, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) EmoteSprite(geode::CutoffConstructor, sizeof(EmoteSprite));
		geode::DestructorLock::addLock(this);
	}
}

auto EmoteSprite::createWithDef(EmoteDef const* p0) -> decltype(createWithDef(p0)) {
	using FunctionType = decltype(createWithDef(p0))(*)(EmoteDef const*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x7f0e0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0);
}

auto EmoteSprite::createWithName(std::string const& p0) -> decltype(createWithName(p0)) {
	using FunctionType = decltype(createWithName(p0))(*)(std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x7f1e0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0);
}

auto EmoteSprite::attachToLabel(cocos2d::CCLabelBMFont* label, cocos2d::CCNode* parent, std::vector<EmoteToken> const& tokens, float heightFactor) -> decltype(attachToLabel(label, parent, tokens, heightFactor)) {
	using FunctionType = decltype(attachToLabel(label, parent, tokens, heightFactor))(*)(cocos2d::CCLabelBMFont*, cocos2d::CCNode*, std::vector<EmoteToken> const&, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x80140, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(label, parent, tokens, heightFactor);
}

auto EmoteSprite::defForName(std::string const& name) -> decltype(defForName(name)) {
	using FunctionType = decltype(defForName(name))(*)(std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x7efa0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(name);
}

auto EmoteSprite::translateUnicodeEmoji(std::string const& text) -> decltype(translateUnicodeEmoji(text)) {
	using FunctionType = decltype(translateUnicodeEmoji(text))(*)(std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x7f330, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(text);
}

auto EmoteSprite::effectiveLength(std::string const& text, int maxEmotes) -> decltype(effectiveLength(text, maxEmotes)) {
	using FunctionType = decltype(effectiveLength(text, maxEmotes))(*)(std::string const&, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x7fc10, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(text, maxEmotes);
}

auto EmoteSprite::fitToHeight(float height, float maxAspect) -> decltype(fitToHeight(height, maxAspect)) {
	using FunctionType = decltype(fitToHeight(height, maxAspect))(*)(EmoteSprite*, float, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x7f200, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, height, maxAspect);
}

auto EmoteSprite::setColor(cocos2d::ccColor3B const& color) -> decltype(setColor(color)) {
	auto self = addresser::thunkAdjust(Resolve<cocos2d::ccColor3B const&>::func(&EmoteSprite::setColor), this);
	using FunctionType = decltype(setColor(color))(*)(EmoteSprite*, cocos2d::ccColor3B const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3f5c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, color);
}

auto EmoteSprite::parseTokens(std::string const& p0, std::vector<EmoteToken>* p1, int p2) -> decltype(parseTokens(p0, p1, p2)) {
	using FunctionType = decltype(parseTokens(p0, p1, p2))(*)(std::string const&, std::vector<EmoteToken>*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x7f9b0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0, p1, p2);
}

auto EmoteSprite::replaceTokens(std::string const& p0, std::vector<EmoteToken>& p1, float p2) -> decltype(replaceTokens(p0, p1, p2)) {
	using FunctionType = decltype(replaceTokens(p0, p1, p2))(*)(std::string const&, std::vector<EmoteToken>&, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x7ffa0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0, p1, p2);
}
