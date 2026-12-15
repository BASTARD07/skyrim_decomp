// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the listing, following the MapZoomHandler::CanProcess unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8fdca0 ThirdPersonState::CanProcess
// CI hash: 0x8fdca0 ?CanProcess@ThirdPersonState@@UEAA_NPEAVInputEvent@@@Z
// Adapted bodies: none
#include "ThirdPersonState_8fdca0.h"

// Return whether the input event is the Toggle POV, Zoom In or Zoom Out control.
bool ThirdPersonState::CanProcess(InputEvent* a_event)
{
    if (a_event->QUserEvent() == gUserEvents->togglePOV) {
        return true;
    }
    if (a_event->QUserEvent() == gUserEvents->zoomIn) {
        return true;
    }
    if (a_event->QUserEvent() == gUserEvents->zoomOut) {
        return true;
    }
    return false;
}
