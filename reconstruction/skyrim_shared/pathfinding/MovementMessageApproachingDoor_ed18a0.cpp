// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xed18a0 MovementMessageApproachingDoor::Func3
// Adapted bodies: none.
#include "MovementMessageApproachingDoor_ed18a0.h"

std::uint32_t MovementMessageApproachingDoor::Func3(void* a_arg)
{
    std::uint32_t result = 0;
    if (!unk10 || (result = unk10->VFunc08(a_arg)) != 0) {
        if (unk18) {
            result = unk18->VFunc08(a_arg);
        }
    }
    return result;
}
