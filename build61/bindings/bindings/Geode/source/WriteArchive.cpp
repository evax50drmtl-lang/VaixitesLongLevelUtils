
#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/WriteArchive.hpp>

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

auto WriteArchive::process(cocos2d::CCPoint& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, cocos2d::CCPoint&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5213d0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(cocos2d::ccColor3B& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, cocos2d::ccColor3B&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5214e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(cocos2d::ccHSVValue& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, cocos2d::ccHSVValue&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5215b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::map<int, EnterEffectAnimValue>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::map<int, EnterEffectAnimValue>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x523280, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::map<int, bool>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::map<int, bool>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x522090, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::map<std::pair<GJGameEvent, int>, int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::map<std::pair<GJGameEvent, int>, int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x522850, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::map<std::pair<GJGameEvent, int>, std::vector<EventTriggerInstance>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::map<std::pair<GJGameEvent, int>, std::vector<EventTriggerInstance>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x523e00, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::map<std::pair<int, int>, FMODSoundTween>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::map<std::pair<int, int>, FMODSoundTween>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5253b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::map<std::pair<int, int>, SFXTriggerInstance>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::map<std::pair<int, int>, SFXTriggerInstance>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x524a20, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::map<std::pair<int, int>, int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::map<std::pair<int, int>, int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x522850, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, EnhancedGameObject*>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, EnhancedGameObject*>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x523b90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, FMODQueuedMusic>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, FMODQueuedMusic>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x525670, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, FMODSoundState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, FMODSoundState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x525890, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, GJValueTween>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, GJValueTween>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x523750, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, GameObjectPhysics>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, GameObjectPhysics>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x523970, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, OpacityEffectAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, OpacityEffectAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x526bf0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, SequenceTriggerState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, SequenceTriggerState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x525ab0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, SongChannelState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, SongChannelState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x524ce0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, TimerItem>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, TimerItem>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x527e00, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, bool>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, bool>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5225c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, double>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, double>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x522d60, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, float>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, float>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x522ff0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x522360, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, std::pair<double, double>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, std::pair<double, double>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x525f90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, std::vector<CountTriggerAction>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, std::vector<CountTriggerAction>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x526970, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, std::vector<EnterEffectInstance>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, std::vector<EnterEffectInstance>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x524130, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, std::vector<PulseEffectAction>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, std::vector<PulseEffectAction>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5266c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, std::vector<SongTriggerState>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, std::vector<SongTriggerState>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x524f10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, std::vector<TimerTriggerAction>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, std::vector<TimerTriggerAction>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x528020, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_map<int, std::vector<int>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_map<int, std::vector<int>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x522b40, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::unordered_set<int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::unordered_set<int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x521a10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<AdvancedFollowInstance>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<AdvancedFollowInstance>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x524600, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<CAState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<CAState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x526280, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<CollisionTriggerAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<CollisionTriggerAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x527240, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<DynamicObjectAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<DynamicObjectAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x524800, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<EnterEffectInstance>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<EnterEffectInstance>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5243e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<GroupCommandObject2>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<GroupCommandObject2>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x527be0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<PulseEffectAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<PulseEffectAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5264a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<SFXTriggerState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<SFXTriggerState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x525190, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<SpawnTriggerAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<SpawnTriggerAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5279c0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<ToggleTriggerAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<ToggleTriggerAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x527650, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<TouchToggleAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<TouchToggleAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x526e10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<float>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<float>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x521c20, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(std::vector<int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, std::vector<int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x521e70, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::process(uint64_t& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(WriteArchive*, uint64_t&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5212b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto WriteArchive::processGOArr(cocos2d::CCArray*& p0) -> decltype(processGOArr(p0)) {
	using FunctionType = decltype(processGOArr(p0))(*)(WriteArchive*, cocos2d::CCArray*&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5217b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}
