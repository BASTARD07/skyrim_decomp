// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11cad90 IMovementQueryState::Func2_1410B8F30
// Adapted bodies: none
#include "IMovementQueryState_11cad90.h"

// Returns true unless the target check passes while the owner state is active or flag48 is set.
bool IMovementQueryState::Func2_1410B8F30()
{
    if (CheckTarget_11cad90(GetTarget())) {
        Prefix_11cad90* const prefix = reinterpret_cast<Prefix_11cad90*>(this) - 1;
        if (prefix->owner->CheckOwnerState() || flag48 != 0) {
            return false;
        }
    }
    return true;
}
