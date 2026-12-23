#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/IDNameInput.hpp>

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

IDNameInput::~IDNameInput() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(IDNameInput*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x3c72b0, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) IDNameInput(geode::CutoffConstructor, sizeof(IDNameInput));
		geode::DestructorLock::addLock(this);
	}
}

auto IDNameInput::create(FLAlertLayer* parent, TextInputDelegate* delegate, int idType, int property, std::string const& label, cocos2d::CCPoint position, float scale, int maxDigits, int group, int page, bool horizontal) -> decltype(create(parent, delegate, idType, property, label, position, scale, maxDigits, group, page, horizontal)) {
	using FunctionType = decltype(create(parent, delegate, idType, property, label, position, scale, maxDigits, group, page, horizontal))(*)(FLAlertLayer*, TextInputDelegate*, int, int, std::string const&, cocos2d::CCPoint, float, int, int, int, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c78c0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(parent, delegate, idType, property, label, position, scale, maxDigits, group, page, horizontal);
}

auto IDNameInput::idNameBrowserClosed(IDNameBrowserPopup* p0, int p1) -> decltype(idNameBrowserClosed(p0, p1)) {
	auto self = addresser::thunkAdjust(Resolve<IDNameBrowserPopup*, int>::func(&IDNameInput::idNameBrowserClosed), this);
	using FunctionType = decltype(idNameBrowserClosed(p0, p1))(*)(IDNameInput*, IDNameBrowserPopup*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c9640, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, p0, p1);
}

auto IDNameInput::textChanged(CCTextInputNode* node) -> decltype(textChanged(node)) {
	auto self = addresser::thunkAdjust(Resolve<CCTextInputNode*>::func(&IDNameInput::textChanged), this);
	using FunctionType = decltype(textChanged(node))(*)(IDNameInput*, CCTextInputNode*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3cabe0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, node);
}

auto IDNameInput::textInputOpened(CCTextInputNode* node) -> decltype(textInputOpened(node)) {
	auto self = addresser::thunkAdjust(Resolve<CCTextInputNode*>::func(&IDNameInput::textInputOpened), this);
	using FunctionType = decltype(textInputOpened(node))(*)(IDNameInput*, CCTextInputNode*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3cafc0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, node);
}

auto IDNameInput::textInputClosed(CCTextInputNode* node) -> decltype(textInputClosed(node)) {
	auto self = addresser::thunkAdjust(Resolve<CCTextInputNode*>::func(&IDNameInput::textInputClosed), this);
	using FunctionType = decltype(textInputClosed(node))(*)(IDNameInput*, CCTextInputNode*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3cada0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, node);
}

auto IDNameInput::textInputShouldOffset(CCTextInputNode* node, float yOffset) -> decltype(textInputShouldOffset(node, yOffset)) {
	auto self = addresser::thunkAdjust(Resolve<CCTextInputNode*, float>::func(&IDNameInput::textInputShouldOffset), this);
	using FunctionType = decltype(textInputShouldOffset(node, yOffset))(*)(IDNameInput*, CCTextInputNode*, float);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3cafe0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, node, yOffset);
}

auto IDNameInput::textInputReturn(CCTextInputNode* node) -> decltype(textInputReturn(node)) {
	auto self = addresser::thunkAdjust(Resolve<CCTextInputNode*>::func(&IDNameInput::textInputReturn), this);
	using FunctionType = decltype(textInputReturn(node))(*)(IDNameInput*, CCTextInputNode*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3cb000, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, node);
}

auto IDNameInput::allowTextInput(CCTextInputNode* node) -> decltype(allowTextInput(node)) {
	auto self = addresser::thunkAdjust(Resolve<CCTextInputNode*>::func(&IDNameInput::allowTextInput), this);
	using FunctionType = decltype(allowTextInput(node))(*)(IDNameInput*, CCTextInputNode*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3cb020, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, node);
}

auto IDNameInput::enterPressed(CCTextInputNode* node) -> decltype(enterPressed(node)) {
	auto self = addresser::thunkAdjust(Resolve<CCTextInputNode*>::func(&IDNameInput::enterPressed), this);
	using FunctionType = decltype(enterPressed(node))(*)(IDNameInput*, CCTextInputNode*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3cb040, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, node);
}

auto IDNameInput::dropdownListPopupClosed(DropdownListPopup* p0) -> decltype(dropdownListPopupClosed(p0)) {
	auto self = addresser::thunkAdjust(Resolve<DropdownListPopup*>::func(&IDNameInput::dropdownListPopupClosed), this);
	using FunctionType = decltype(dropdownListPopupClosed(p0))(*)(IDNameInput*, DropdownListPopup*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3cb140, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(self, p0);
}

auto IDNameInput::collectMatches(std::string const& p0, std::vector<DropdownListRow>& p1) -> decltype(collectMatches(p0, p1)) {
	using FunctionType = decltype(collectMatches(p0, p1))(*)(IDNameInput*, std::string const&, std::vector<DropdownListRow>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c9f00, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0, p1);
}

auto IDNameInput::commitID(int p0) -> decltype(commitID(p0)) {
	using FunctionType = decltype(commitID(p0))(*)(IDNameInput*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c96d0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto IDNameInput::commitTypedName() -> decltype(commitTypedName()) {
	using FunctionType = decltype(commitTypedName())(*)(IDNameInput*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3ca930, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto IDNameInput::initCore(FLAlertLayer* parent, TextInputDelegate* delegate, int idType, int property, std::string const& label, cocos2d::CCPoint position, float scale, int maxDigits, int group, int page, bool horizontal) -> decltype(initCore(parent, delegate, idType, property, label, position, scale, maxDigits, group, page, horizontal)) {
	using FunctionType = decltype(initCore(parent, delegate, idType, property, label, position, scale, maxDigits, group, page, horizontal))(*)(IDNameInput*, FLAlertLayer*, TextInputDelegate*, int, int, std::string const&, cocos2d::CCPoint, float, int, int, int, bool);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c7ab0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, parent, delegate, idType, property, label, position, scale, maxDigits, group, page, horizontal);
}

auto IDNameInput::nameLess(std::string const& p0, int p1, std::string const& p2, int p3) -> decltype(nameLess(p0, p1, p2, p3)) {
	using FunctionType = decltype(nameLess(p0, p1, p2, p3))(*)(std::string const&, int, std::string const&, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c7400, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0, p1, p2, p3);
}

auto IDNameInput::onArrowLeft(cocos2d::CCObject* sender) -> decltype(onArrowLeft(sender)) {
	using FunctionType = decltype(onArrowLeft(sender))(*)(IDNameInput*, cocos2d::CCObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c8ad0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, sender);
}

auto IDNameInput::onArrowRight(cocos2d::CCObject* sender) -> decltype(onArrowRight(sender)) {
	using FunctionType = decltype(onArrowRight(sender))(*)(IDNameInput*, cocos2d::CCObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c8ae0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, sender);
}

auto IDNameInput::onAutocompleteRow(cocos2d::CCObject* sender) -> decltype(onAutocompleteRow(sender)) {
	using FunctionType = decltype(onAutocompleteRow(sender))(*)(IDNameInput*, cocos2d::CCObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3cb060, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, sender);
}

auto IDNameInput::onBrowser(cocos2d::CCObject* sender) -> decltype(onBrowser(sender)) {
	using FunctionType = decltype(onBrowser(sender))(*)(IDNameInput*, cocos2d::CCObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c8af0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, sender);
}

auto IDNameInput::onNextFree(cocos2d::CCObject* sender) -> decltype(onNextFree(sender)) {
	using FunctionType = decltype(onNextFree(sender))(*)(IDNameInput*, cocos2d::CCObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c8dd0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, sender);
}

auto IDNameInput::refreshLabel() -> decltype(refreshLabel()) {
	using FunctionType = decltype(refreshLabel())(*)(IDNameInput*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c9770, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto IDNameInput::setType(int p0) -> decltype(setType(p0)) {
	using FunctionType = decltype(setType(p0))(*)(IDNameInput*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c8900, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto IDNameInput::stepArrow(int p0) -> decltype(stepArrow(p0)) {
	using FunctionType = decltype(stepArrow(p0))(*)(IDNameInput*, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c8980, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto IDNameInput::updateAutocomplete() -> decltype(updateAutocomplete()) {
	using FunctionType = decltype(updateAutocomplete())(*)(IDNameInput*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c9b50, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this);
}

auto IDNameInput::useRank(int p0) -> decltype(useRank(p0)) {
	using FunctionType = decltype(useRank(p0))(*)(int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c7590, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0);
}

auto IDNameInput::useRankLess(std::unordered_map<int, int> const& p0, int p1, int p2) -> decltype(useRankLess(p0, p1, p2)) {
	using FunctionType = decltype(useRankLess(p0, p1, p2))(*)(std::unordered_map<int, int> const&, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x3c7770, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0, p1, p2);
}
