// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e33e0 SkyrimVM__EventRelayFunctor::Func1_14092CF90
// Adapted bodies: none
#include "SkyrimVM_9e33e0.h"

// Send the event to the reference alias when it passes the optional filter.
int SkyrimVM__EventRelayFunctor::Func1_14092CF90(const BGSRefAlias* object)
{
    constexpr int kContinue = 1;
    constexpr std::uint32_t kRefAliasType = 140;
    const auto handle = vm->GetObjectHandlePolicy()->GetHandleForObject(kRefAliasType, object);
    if (!filter || filter->matchesFilter(handle)) {
        vm->SendEvent(handle, eventName, arguments);
    }
    return kContinue;
}
