// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8fd4e0 ThirdPersonState::End
// Adapted bodies: none
#include "ThirdPersonState_8fd4e0.h"

void ThirdPersonState::End()
{
    if (!unkDF) {
        freeRotation[0] = g_freeRotation331c658.x;
        freeRotation[1] = g_freeRotation331c658.y;
    } else {
        unkDF = false;
    }
    PlayerControls* controls = g_playerControls31a5698;
    if (controls) {
        if (controls->Function7af690(this)) {
            g_playerControls31a5698->Function7af3e0(this);
        }
    }
    NiAVObject* const object = unkA0;
    if (object) {
        unkA0 = nullptr;
        // Atomically drop the owned reference and delete the object if it was the last.
        const long remaining = _InterlockedDecrement(&object->_refCount);
        if (remaining == 0) {
            object->DeleteThis();
        }
    }
    unkCC = 0;
}
