// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image structure and the community declarations, no reused body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d7770 ModelReferenceEffect::ProcessEvent
// Adapted bodies: none
#include "ModelReferenceEffect_5d7770.h"

// Forwards the animation event tag to the controller and records the stop request.
BSEventNotifyControl ModelReferenceEffect::ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>*)
{
    if (controller) {
        controller->HandleEvent(a_event->tag);
    }
    const AnimationEventStrings* strings = GetAnimationEventStrings();
    if (a_event->tag == strings->stopEvent) {
        flags |= kStopRequested;
    }
    return BSEventNotifyControl::kContinue;
}
