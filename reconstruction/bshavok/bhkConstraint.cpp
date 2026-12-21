// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x1091870 bhkConstraint::Func39_140DE9D40
// Adapted bodies: none
#include "bhkConstraint.h"

// guess: If the inner object and its nested pointer exist, query virtual slot 0x34 and return its nested pointer.
void* bhkConstraint::Func39_140DE9D40()
{
    if (unk10 != nullptr && unk10->unk10 != nullptr)
    {
        bhkConstraintInner* inner = Unk_34();
        if (inner != nullptr)
        {
            return inner->unk10;
        }
    }
    return nullptr;
}
