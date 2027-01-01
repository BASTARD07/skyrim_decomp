// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: the event handler follows the pinned image listing and uses the adaptations credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9dd8e0 SkyrimVM::ProcessEvent
// Adapted bodies: SkyrimVM::SendAndRelayEvent in bsscript/SkyrimVM.h follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT).
// SkyrimVM::SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "SkyrimVM_9dd8e0.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESObjectREFRTranslationEvent* event, BSTEventSource<TESObjectREFRTranslationEvent>*)
{
    static ScriptEventName failedEvent("OnTranslationFailed");
    static ScriptEventName completeEvent("OnTranslationComplete");
    static ScriptEventName almostCompleteEvent("OnTranslationAlmostComplete");
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* subject = event->subject;
    const std::uint32_t formType = subject->formType;
    const auto handle = policy->GetHandleForObject(formType, subject);
    switch (event->result) {
    case TESObjectREFRTranslationEvent::Result::kFailed: {
        BSScript::ZeroFunctionArguments args;
        SendAndRelayEvent(handle, &failedEvent, &args);
        break;
    }
    case TESObjectREFRTranslationEvent::Result::kComplete: {
        BSScript::ZeroFunctionArguments args;
        SendAndRelayEvent(handle, &completeEvent, &args);
        break;
    }
    case TESObjectREFRTranslationEvent::Result::kAlmostComplete: {
        BSScript::ZeroFunctionArguments args;
        SendAndRelayEvent(handle, &almostCompleteEvent, &args);
        break;
    }
    }
    return BSEventNotifyControl::kContinue;
}
