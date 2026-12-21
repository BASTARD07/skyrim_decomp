// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction; names as labelled in the header.
// 0x9df670 SkyrimVM::ProcessEvent
// Adapted bodies: none
#include "SkyrimVM_9df670.h"

// g_text_19921c8: GUESS(low) STANDIN
extern const char g_text_19921c8[];

std::uint32_t SkyrimVM::ProcessEvent(const TESSpellCastEvent* a_event, BSTEventSource<TESSpellCastEvent>*)
{
    static ScriptEventName eventName(g_text_19921c8);
    ScriptMemoryScope memory(kScriptMemoryContext);
    auto* policy = impl->GetObjectHandlePolicy1();
    auto* caster = a_event->caster;
    const std::uint32_t type = caster->formType;
    const auto handle = policy->GetHandleForObject(type, caster);

    SpellCastArguments arguments(a_event, impl);
    SendAndRelayEvent(handle, &eventName, &arguments);
    return 0;
}
