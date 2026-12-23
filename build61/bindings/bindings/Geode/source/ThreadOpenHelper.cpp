
#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/ThreadOpenHelper.hpp>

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

auto ThreadOpenHelper::check(int p0, std::string const& p1) -> decltype(check(p0, p1)) {
	using FunctionType = decltype(check(p0, p1))(*)(int, std::string const&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0xf3e40, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)(p0, p1);
}

auto ThreadOpenHelper::showRulesOnce() -> decltype(showRulesOnce()) {
	using FunctionType = decltype(showRulesOnce())(*)();
	static auto func = wrapFunction<FunctionType>(base::get() + 0xf3fd0, tulip::hook::TulipConvention::Default);
	return reinterpret_cast<FunctionType>(func)();
}
