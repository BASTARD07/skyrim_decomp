// Source exposure: mixed (pinned image listing, CrashLogger names, community declarations, Fallout 4 symbol names and Fallout 3 sibling code through bscore/AutoMemContext.h).
// Code origin: the event handler follows the pinned image listing and uses the adaptations credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9dc9b0 SkyrimVM::ProcessEvent
// Adapted bodies: SkyrimVM::SendAndRelayEvent in bsscript/SkyrimVM.h follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp:28 (MIT). AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext are credited in bscore/AutoMemContext.h.
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// SkyrimVM::SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "SkyrimVM_9dc9b0.h"

BSEventNotifyControl SkyrimVM::ProcessEvent(const TESFurnitureEvent* event, BSTEventSource<TESFurnitureEvent>*)
{
    static ScriptEventName sitEvent("OnSit");
    static ScriptEventName getUpEvent("OnGetUp");
    ScriptMemoryScope memoryScope;
    auto* policy = impl->GetObjectHandlePolicy();
    const auto* actor = event->actor.get();
    const std::uint32_t formType = actor->formType;
    const auto handle = policy->GetHandleForObject(formType, actor);
    if (event->type == TESFurnitureEvent::FurnitureEventType::kEnter) {
        SingleObjectRefrHandleArgument args(event->targetFurniture, impl.get());
        SendAndRelayEvent(handle, &sitEvent, &args);
    } else {
        SingleObjectRefrHandleArgument args(event->targetFurniture, impl.get());
        SendAndRelayEvent(handle, &getUpEvent, &args);
    }
    return BSEventNotifyControl::kContinue;
}
