// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1223300 MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta
// CI hash: 0x1223300 ??_GMovementTweenerAgentFixedDelta@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementTweenerAgentFixedDelta_1223300.h"

// Releases the target at offset 0xA8 with g_key1223300 and tears down the three base subobjects.
MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta()
{
    if (memberA8 != nullptr) {
        memberA8->Slot04(&g_key1223300);
        memberA8 = nullptr;
    }
}
