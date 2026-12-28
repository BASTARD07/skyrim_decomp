// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xea4480 Functionea4480
// CI hash: 0xea4480 ?Functionea4480@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_ea4480.h"

// Selects mode nine and the color preset for the kind of the slot, then updates the slot.
inline void ApplyPreset(Slotea4480* a_slot)
{
    if (a_slot) {
        a_slot->mode = 9;
        switch (a_slot->kind) {
        case 0:
            // This kind keeps the colors that it has.
            Updateea4480(a_slot);
            return;
        case 1:
            a_slot->red = 0;
            a_slot->green = 0;
            a_slot->blue = 64;
            break;
        case 2:
            a_slot->red = 64;
            a_slot->green = 0;
            a_slot->blue = 0;
            break;
        case 3:
            a_slot->red = 0;
            a_slot->green = 64;
            a_slot->blue = 0;
            break;
        case 4:
            a_slot->red = 32;
            a_slot->green = 0;
            a_slot->blue = 32;
            break;
        }
        Updateea4480(a_slot);
    }
}

// Applies the color presets to the four slots.
void Functionea4480()
{
    for (int i = 0; i < 4; ++i) {
        ApplyPreset(&g_slotsea4480[i]);
    }
}
