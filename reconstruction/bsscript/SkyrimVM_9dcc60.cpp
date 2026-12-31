// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: the event handler follows the pinned image listing and uses the adaptations credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9dcc60 SkyrimVM::ProcessEvent
// Adapted bodies: SkyrimVM::SendAndRelayEvent in bsscript/SkyrimVM.h follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT).
// SkyrimVM::SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "SkyrimVM_9dcc60.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESGrabReleaseEvent* event, BSTEventSource<TESGrabReleaseEvent>*)
{
    static ScriptEventName grabEvent("OnGrab");
    static ScriptEventName releaseEvent("OnRelease");
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = event->ref;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    auto& eventName = event->grabbed ? grabEvent : releaseEvent;
    BSScript::ZeroFunctionArguments args;
    SendAndRelayEvent(handle, &eventName, &args);
    return BSEventNotifyControl::kContinue;
}
