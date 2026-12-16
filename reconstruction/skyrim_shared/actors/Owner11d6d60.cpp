// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11d6a50 (skyrim_shared/actors/ActorState_11d6a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11d6d60 Owner11d6d60::Function11d6d60
#include "Owner11d6d60.h"

// Fills the query block and forwards the value to the combine routine, or returns zero.
float Owner11d6d60::Function11d6d60(float a_val)
{
    Unknown08Arg arg;
    arg.unk28 = 0;
    if (Unknown08(&arg)) {
        return Unk120f5a0::Function120f5a0(a_val, reinterpret_cast<const FloatScale120f5a0*>(&arg));
    }
    return 0.0f;
}
