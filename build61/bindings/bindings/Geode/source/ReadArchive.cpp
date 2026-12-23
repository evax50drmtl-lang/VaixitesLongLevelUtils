
#include <stdexcept>
#include <Geode/utils/addresser.hpp>
#include <Geode/modify/Traits.hpp>
#include <Geode/loader/Tulip.hpp>
#include <Geode/binding/ReadArchive.hpp>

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

auto ReadArchive::process(GameObject*& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, GameObject*&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x528780, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(cocos2d::CCPoint& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, cocos2d::CCPoint&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x528430, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(cocos2d::ccColor3B& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, cocos2d::ccColor3B&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x528500, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(cocos2d::ccHSVValue& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, cocos2d::ccHSVValue&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x528600, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::map<int, EnterEffectAnimValue>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::map<int, EnterEffectAnimValue>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52c150, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::map<int, bool>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::map<int, bool>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x529120, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::map<std::pair<GJGameEvent, int>, int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::map<std::pair<GJGameEvent, int>, int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5297b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::map<std::pair<GJGameEvent, int>, std::vector<EventTriggerInstance>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::map<std::pair<GJGameEvent, int>, std::vector<EventTriggerInstance>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52a7f0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::map<std::pair<int, int>, FMODSoundTween>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::map<std::pair<int, int>, FMODSoundTween>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52c550, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::map<std::pair<int, int>, SFXTriggerInstance>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::map<std::pair<int, int>, SFXTriggerInstance>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52b420, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::map<std::pair<int, int>, int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::map<std::pair<int, int>, int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5297b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, EnhancedGameObject*>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, EnhancedGameObject*>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52a4f0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, FMODQueuedMusic>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, FMODQueuedMusic>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52ca20, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, FMODSoundState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, FMODSoundState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52cc00, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, GJValueTween>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, GJValueTween>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52a130, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, GameObjectPhysics>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, GameObjectPhysics>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52a310, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, OpacityEffectAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, OpacityEffectAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52dd10, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, SequenceTriggerState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, SequenceTriggerState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52cde0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, SongChannelState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, SongChannelState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52b7e0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, TimerItem>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, TimerItem>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52e8a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, bool>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, bool>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x529580, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, double>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, double>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x529cd0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, float>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, float>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x529f00, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x529350, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, std::pair<double, double>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, std::pair<double, double>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52d210, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, std::vector<CountTriggerAction>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, std::vector<CountTriggerAction>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52da90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, std::vector<EnterEffectInstance>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, std::vector<EnterEffectInstance>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52ac60, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, std::vector<PulseEffectAction>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, std::vector<PulseEffectAction>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52d810, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, std::vector<SongTriggerState>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, std::vector<SongTriggerState>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52ba90, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, std::vector<TimerTriggerAction>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, std::vector<TimerTriggerAction>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52ea80, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_map<int, std::vector<int>>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_map<int, std::vector<int>>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x529af0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::unordered_set<int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::unordered_set<int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x528b60, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<AdvancedFollowInstance>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<AdvancedFollowInstance>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52b0a0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<CAState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<CAState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52d490, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<CollisionTriggerAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<CollisionTriggerAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52e0b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<DynamicObjectAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<DynamicObjectAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52b260, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<EnterEffectInstance>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<EnterEffectInstance>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52aee0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<GroupCommandObject2>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<GroupCommandObject2>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52e5f0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<PulseEffectAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<PulseEffectAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52d650, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<SFXTriggerState>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<SFXTriggerState>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52be70, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<SpawnTriggerAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<SpawnTriggerAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52e430, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<ToggleTriggerAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<ToggleTriggerAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52e270, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<TouchToggleAction>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<TouchToggleAction>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x52def0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<float>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<float>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x528d30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(std::vector<int>& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, std::vector<int>&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x528f30, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::process(uint64_t& p0) -> decltype(process(p0)) {
	using FunctionType = decltype(process(p0))(*)(ReadArchive*, uint64_t&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5282d0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}

auto ReadArchive::processGOArr(cocos2d::CCArray*& p0) -> decltype(processGOArr(p0)) {
	using FunctionType = decltype(processGOArr(p0))(*)(ReadArchive*, cocos2d::CCArray*&);
	static auto func = wrapFunction<FunctionType>(base::get() + 0x5288b0, tulip::hook::TulipConvention::Thiscall);
	return reinterpret_cast<FunctionType>(func)(this, p0);
}
