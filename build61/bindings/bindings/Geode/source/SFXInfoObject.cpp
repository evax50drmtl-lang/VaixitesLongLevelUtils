#include <Geode/cocos/cocoa/CCObject.h>

#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/SFXInfoObject.hpp>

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

SFXInfoObject::SFXInfoObject() : SFXInfoObject(geode::CutoffConstructor, sizeof(SFXInfoObject)) {
	// here we construct it as normal as we can, then destruct it
	// using the generated functions. this ensures no memory gets leaked
	// no crashes :pray:
	geode::DestructorLock::addLock(this);
	SFXInfoObject::~SFXInfoObject();

	using FunctionType = void(*)(SFXInfoObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x480b30, tulip::hook::TulipConvention::Thiscall);
	reinterpret_cast<FunctionType>(func)(this);
}

SFXInfoObject::~SFXInfoObject() {
	// basically we destruct it once by calling the gd function,
	// then lock it, so that other gd destructors dont get called
	if (!geode::DestructorLock::isLocked(this)) {
		using FunctionType = void(*)(SFXInfoObject*);
		static auto func = wrapFunction<FunctionType>(base::get() + 0x480bc0, tulip::hook::TulipConvention::Thiscall);
		reinterpret_cast<FunctionType>(func)(this);

		// we need to construct it back so that it uhhh ummm doesnt crash
		// while going to the child destructors
		auto thing = new (this) SFXInfoObject(geode::CutoffConstructor, sizeof(SFXInfoObject));
		geode::DestructorLock::addLock(this);
	}
}

auto SFXInfoObject::create(int id, std::string name, int folderID, int size, int duration) -> decltype(create(id, name, folderID, size, duration)) {
	using FunctionType = decltype(create(id, name, folderID, size, duration))(*)(int, std::string, int, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4976d0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(id, name, folderID, size, duration);
}

auto SFXInfoObject::init(int id, std::string name, int folderID, int size, int duration) -> decltype(init(id, name, folderID, size, duration)) {
	using FunctionType = decltype(init(id, name, folderID, size, duration))(*)(SFXInfoObject*, int, std::string, int, int, int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x4977a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, id, name, folderID, size, duration);
}
