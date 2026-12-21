// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9e1560 SkyrimVM::SendVampireFeedEvent
// Adapted bodies: none
#include "SkyrimVM_9e1560.h"

// g_text_19922a0: GUESS(low) STANDIN
extern const char g_text_19922a0[];

void SkyrimVM::SendVampireFeedEvent(TESObjectREFR* a_source, Actor* a_target)
{
    static ScriptEventName eventName(g_text_19922a0);
    ScriptMemoryContext memoryContext;
    const std::uint32_t sourceType = a_source->formType;
    const auto* policy = &handlePolicy;
    const VMHandle handle = policy->GetHandleForObject(sourceType, a_source);
    ReferencePtr<Actor> target(a_target);
    BSScript::SingleActorArgument args(target, impl);
    impl->SendEvent(handle, eventName, &args);
    RelayEvent(handle, &eventName, &args, nullptr);
}
