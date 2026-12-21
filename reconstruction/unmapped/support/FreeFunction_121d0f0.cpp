// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121d0f0 Function121d0f0
// Adapted bodies: none.
#include "FreeFunction_121d0f0.h"

void Function121d0f0(Obj121d0f0* a_obj, bool a_enable)
{
    const bool isEnabled = (a_obj->disabled90 == 0);
    if (a_enable != isEnabled) {
        a_obj->Slot01();
        a_obj->disabled90 = !a_enable;
    }
}
