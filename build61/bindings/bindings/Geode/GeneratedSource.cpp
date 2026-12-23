
#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/Standalones.hpp>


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

void deserializeCheckpoint(CheckpointObject* checkpoint, std::string const& str, GJBaseGameLayer* layer) {
	using FunctionType = decltype(deserializeCheckpoint(checkpoint, str, layer))(*)(CheckpointObject*, std::string const&, GJBaseGameLayer*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x530fb0, tulip::hook::TulipConvention::Cdecl);
	return reinterpret_cast<FunctionType>(func)(checkpoint, str, layer);
}

void ensureEmotesAreLoaded() {
	using FunctionType = decltype(ensureEmotesAreLoaded())(*)();
	static auto func = wrapFunction<FunctionType>(base::get() + 0x7ebc0, tulip::hook::TulipConvention::Cdecl);
	return reinterpret_cast<FunctionType>(func)();
}

bool isSpecialSnapObject(int id) {
	using FunctionType = decltype(isSpecialSnapObject(id))(*)(int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x1a1a50, tulip::hook::TulipConvention::Cdecl);
	return reinterpret_cast<FunctionType>(func)(id);
}

cocos2d::CCPoint offsetForKey(int id) {
	using FunctionType = decltype(offsetForKey(id))(*)(int);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x19f3e0, tulip::hook::TulipConvention::Cdecl);
	return reinterpret_cast<FunctionType>(func)(id);
}

std::string serializeCheckpoint(CheckpointObject* checkpoint) {
	using FunctionType = decltype(serializeCheckpoint(checkpoint))(*)(CheckpointObject*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5302f0, tulip::hook::TulipConvention::Cdecl);
	return reinterpret_cast<FunctionType>(func)(checkpoint);
}

int scoreCompare(void const* a, void const* b) {
	using FunctionType = decltype(scoreCompare(a, b))(*)(void const*, void const*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218f50, tulip::hook::TulipConvention::Cdecl);
	return reinterpret_cast<FunctionType>(func)(a, b);
}

int scoreCompareMoons(void const* a, void const* b) {
	using FunctionType = decltype(scoreCompareMoons(a, b))(*)(void const*, void const*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x218ff0, tulip::hook::TulipConvention::Cdecl);
	return reinterpret_cast<FunctionType>(func)(a, b);
}

int scoreCompareDemons(void const* a, void const* b) {
	using FunctionType = decltype(scoreCompareDemons(a, b))(*)(void const*, void const*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x219020, tulip::hook::TulipConvention::Cdecl);
	return reinterpret_cast<FunctionType>(func)(a, b);
}

int scoreCompareUserCoins(void const* a, void const* b) {
	using FunctionType = decltype(scoreCompareUserCoins(a, b))(*)(void const*, void const*);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x219050, tulip::hook::TulipConvention::Cdecl);
	return reinterpret_cast<FunctionType>(func)(a, b);
}
