// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names).
// Code origin: adapted from labelled sibling or community source; target layout observed
// 0x9e0ff0 SkyrimVM::ProcessEvent
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "SkyrimVM_9e0ff0.h"

// g_text_19920c8: GUESS(low) STANDIN
extern const char g_text_19920c8[];

inline void SkyrimVM::SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
    ISendEventFilter* a_filter)
{
    impl->SendEvent(a_handle, *a_event, a_args);
    RelayEvent(a_handle, a_event, a_args, a_filter);
}

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESFastTravelEndEvent* a_event, BSTEventSource<TESFastTravelEndEvent>*)
{
    static ScriptEventName eventName(g_text_19920c8);
    ScriptMemoryContext memoryContext;
    const auto* handlePolicy = impl->GetObjectHandlePolicy();
    const auto* object = g_player;
    const std::uint32_t formType = object->formType;
    const VMHandle handle = handlePolicy->GetHandleForObject(formType, object);
    BSScript::FastTravelEndArguments args(a_event->fastTravelEndHours, impl);
    SendAndRelayEvent(handle, &eventName, &args, nullptr);
    return BSEventNotifyControl::kContinue;
}
