// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; written from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x7b4f40 LookHandler::CanProcess
// CI hash: 0x7b4f40 ?CanProcess@LookHandler@@UEAA_NPEAVInputEvent@@@Z
#include "LookHandler_7b4f40.h"

// Return whether the event is the look control, or an event of the guessed look input type that the helper accepts.
bool LookHandler::CanProcess(InputEvent* a_event)
{
    if (a_event->QUserEvent() == gUserEvents->look) {
        return true;
    }
    if (a_event->eventType == kLookInputEventType) {
        if (IsThumbstickLook(a_event)) {
            return true;
        }
    }
    return false;
}
