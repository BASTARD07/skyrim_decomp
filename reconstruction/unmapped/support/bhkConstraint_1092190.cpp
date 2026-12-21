// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1092190 bhkConstraint::Func45_140DEA560
// Adapted bodies: none
#include "bhkConstraint_1092190.h"

// Fetches the associated object, applies arg, clears its owner link, and calls Slot2C.
void bhkConstraint::Func45_140DEA560(void* arg)
{
    SecondaryBase1092190* secondary;
    {
        std::uint64_t scratch;
        secondary = Slot2F(&scratch);
    }
    auto* derived = static_cast<DerivedObj1092190*>(secondary);
    derived->Apply(arg);
    derived->owner->unk10 = nullptr;
    Slot2C();
}
