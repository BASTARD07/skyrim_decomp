// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x1090b50 bhkUnaryAction::IsEqual
#include "bhkUnaryAction_1090b50.h"

// bhkUnaryAction::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24); bhkUnaryAction::IsEqual_140DEB840
// Equal when the base comparison holds and both owners reach the same anchor.
bool bhkUnaryAction::IsEqual(const bhkUnaryAction* other)
{
    bool equal = NiObject::IsEqual(other);
    if (equal) {
        bhkActionAnchor* mine = owner10 ? owner10->anchor30 : nullptr;
        bhkActionAnchor* theirs = other->owner10 ? other->owner10->anchor30 : nullptr;
        equal = mine == theirs;
    }
    return equal;
}
