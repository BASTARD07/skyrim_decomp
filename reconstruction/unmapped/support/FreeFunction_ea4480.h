// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea4480, Slotea4480, unknown, kind, gap, mode, payload, red, green, blue, reserved, g_slotsea4480, Updateea4480, SelectModeea4480, slot: GUESS(low)
#pragma once

struct Slotea4480 {
    unsigned char unknown[12];
    unsigned kind;
    unsigned char gap[0x38];
    unsigned mode;
    unsigned char payload[0x23b0 - 0x4c];
    unsigned char red, green, blue;
    unsigned char reserved[5];
};

extern Slotea4480 g_slotsea4480[4];
void Updateea4480(Slotea4480* slot);

// Puts a slot in a mode, gives it the color of its kind and updates it; does nothing without a slot.
inline void SelectModeea4480(Slotea4480* slot, unsigned mode)
{
    if (!slot)
        return;
    slot->mode = mode;
    switch (slot->kind) {
    case 0:  // no color of its own
        Updateea4480(slot);
        return;
    case 1:
        slot->red = 0;
        slot->green = 0;
        slot->blue = 64;
        break;
    case 2:
        slot->red = 64;
        slot->green = 0;
        slot->blue = 0;
        break;
    case 3:
        slot->red = 0;
        slot->green = 64;
        slot->blue = 0;
        break;
    case 4:
        slot->red = 32;
        slot->green = 0;
        slot->blue = 32;
        break;
    }
    Updateea4480(slot);
}

void Functionea4480();
