// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x1091750.
// SPDX-License-Identifier: CC0-1.0
// 0x1091750 bhkConstraint::SaveBinary_140DE9C20
// Adapted bodies: none
#include "bhkConstraint_1091750.h"

void bhkConstraint::SaveBinary(NiStream* stream)
{
    std::uint64_t ref;
    ConstraintSub* sub = GetConstraintSub(&ref);
    static_cast<ConstraintTarget*>(sub)->SaveData(stream);
}
