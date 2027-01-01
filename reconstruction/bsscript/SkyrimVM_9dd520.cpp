// Source exposure: mixed (pinned image listing, CrashLogger names, community declarations, Fallout 4 symbol names and Fallout 3 sibling code through bscore/AutoMemContext.h).
// Code origin: the event handler follows the pinned image listing and uses the adaptations credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9dd520 SkyrimVM::ProcessEvent
// Adapted bodies: SkyrimVM::SendAndRelayEvent in bsscript/SkyrimVM_9dd520.h follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT). AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext are credited in bscore/AutoMemContext.h.
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// SkyrimVM::SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "SkyrimVM_9dd520.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESMoveAttachDetachEvent* event, BSTEventSource<TESMoveAttachDetachEvent>*)
{
    static ScriptEventName attachedEvent("OnAttachedToCell");
    static ScriptEventName detachedEvent("OnDetachedFromCell");
    ScriptMemoryScope memoryScope;
    if (auto* movedRef = event->movedRef) {
        const std::uint32_t formType = movedRef->formType;
        const auto handle = handlePolicy.GetHandleForObject(formType, movedRef);
        auto& eventName = event->isCellAttached ? attachedEvent : detachedEvent;
        BSScript::ZeroFunctionArguments args;
        SendAndRelayEvent(handle, &eventName, &args);
    }
    return BSEventNotifyControl::kContinue;
}
