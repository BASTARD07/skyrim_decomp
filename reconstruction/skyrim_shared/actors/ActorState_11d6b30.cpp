// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11d6b30 ActorState::Function11d6b30
// Adapted bodies: none
#include "ActorState_11d6b30.h"

float ActorState::Function11d6b30(float a_scalar)
{
    MovementData data;
    // volatile: the target clears the five entries with a counted loop instead of vector
    // or unrolled stores; a volatile store is the only spelling that keeps that loop.
    volatile std::uint64_t* cursor = reinterpret_cast<volatile std::uint64_t*>(data.entries);
    std::uint64_t remaining = 5;
    do {
        *cursor++ = 0;
    } while (--remaining);
    data.flags = 0;

    if (FillMovementData(&data)) {
        return ScoreMovementData120f660(a_scalar, &data);
    }
    return 0.0f;
}
