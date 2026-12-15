// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6ca060 Character::Function6ca060
// Adapted bodies: none
#include "Character_6ca060.h"

// guess: writes the normalised direction between the two positions chosen by the flag into the output vector; false when there is no 3D or process.
bool Character::Function6ca060(bool flag, NiPoint3* out)
{
    out->x = g_331c458.x;
    out->y = g_331c458.y;
    out->z = g_331c458.z;
    if (Unk_6F(false) && currentProcess) {
        NiPoint3* from = currentProcess->Function6f66f0(flag);
        NiPoint3* to = Function6c9fa0(flag);
        float dx = to->x - from->x;
        float dy = to->y - from->y;
        float dz = to->z - from->z;
        // NOTE: original stores the components last to first
        out->z = dz;
        out->y = dy;
        out->x = dx;
        out->Function2b6540();
        return true;
    }
    return false;
}
