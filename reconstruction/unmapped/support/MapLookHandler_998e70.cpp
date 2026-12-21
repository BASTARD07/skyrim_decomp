// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x998e70 MapLookHandler::ProcessThumbstick
// Adapted bodies: none
#include "MapLookHandler_998e70.h"

// Scales thumbstick input and applies the resulting look delta to the active map menu.
bool MapLookHandler::ProcessThumbstick(ThumbstickEvent* a_event)
{
    MapMenuPtr menu(mapMenu);
    if (menu.ptr) {
        ThumbstickDelta delta(a_event->xValue, a_event->yValue);
        TransformThumbstickInput(g_lookInputManager, &delta);
        delta.x *= g_thumbstickScale;
        delta.y *= g_thumbstickScale;
        ApplyLookDelta(&menu.ptr->lookTarget, -delta.y, delta.x);
    }
    return true;
}
