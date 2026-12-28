// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AngleTable, FindSector, GetAngle: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class AngleTable
{
public:
    std::int32_t FindSector() const;
    float        GetAngle(float& a_unk1, float& a_unk2) const;  // callee at 0xb392b0
};
