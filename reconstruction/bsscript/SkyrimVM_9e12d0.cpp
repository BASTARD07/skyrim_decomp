// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names).
// Code origin: original reconstruction with names and declarations labelled in the header.
// 0x9e12d0 SkyrimVM::SendAnimationEventUnregistered
// Adapted bodies: none
#include "SkyrimVM_9e12d0.h"

// g_text_1992270: GUESS(low) STANDIN
extern const char g_text_1992270[];

namespace
{
    // The event name, built on first use.
    inline const BSFixedString& GetAnimationEventName()
    {
        static const ScriptEventName eventName(g_text_1992270);
        return eventName;
    }
}

// Send the unregistered-animation event to the handle's scripts when the form is a reference.
void SkyrimVM::SendAnimationEventUnregistered(VMHandle a_handle, std::uint32_t a_formID, const BSFixedString& a_tag)
{
    TESForm* form = LookupFormByID(a_formID);
    if (!form) {
        return;
    }
    const TESObjectREFR* sender = form->AsReference2();
    if (!sender) {
        return;
    }

    auto& eventName = GetAnimationEventName();
    ScriptMemoryContext memoryContext;
    auto* vm = impl;
    BSScript::AnimationEventArguments args(sender, a_tag, vm);
    vm->SendEvent(a_handle, eventName, &args);
}
