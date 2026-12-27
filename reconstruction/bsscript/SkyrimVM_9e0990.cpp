// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB layout; CrashLogger PDB names; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; SendAndRelayEvent is like the community function named below
// 0x9e0990 SkyrimVM::ProcessEvent
// CI hash: 0x9e0990 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESAmiiboTouchEvent@@PEAV?$BSTEventSource@UTESAmiiboTouchEvent@@@@@Z
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// args, eventName: GUESS(low) STANDIN; placeholder names
#include "SkyrimVM_9e0990.h"

// g_text_184c8e0: GUESS(low) STANDIN
extern const char g_text_184c8e0[];

inline void SkyrimVM::SendAndRelayEvent(VMHandle a_handle, BSFixedString* a_event, BSScript::IFunctionArguments* a_args,
    ISendEventFilter* a_filter)
{
    impl->SendEvent(a_handle, *a_event, a_args);
    RelayEvent(a_handle, a_event, a_args, a_filter);
}

// Sends the script event for a touched amiibo figure.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESAmiiboTouchEvent* a_event, BSTEventSource<TESAmiiboTouchEvent>*)
{
    static ScriptEventName eventName(g_text_184c8e0);
    ScriptMemoryContext memoryContext;
    const auto* handlePolicy = impl->GetObjectHandlePolicy();
    const auto* object = g_player;
    const std::uint32_t formType = object->formType;
    const VMHandle handle = handlePolicy->GetHandleForObject(formType, object);
    BSScript::AmiiboTouchArguments args(a_event->figureID, a_event->series, a_event->variant, a_event->flags, impl);
    SendAndRelayEvent(handle, &eventName, &args, nullptr);
    return BSEventNotifyControl::kContinue;
}
