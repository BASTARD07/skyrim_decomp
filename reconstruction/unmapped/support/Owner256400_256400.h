// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x256310 (unmapped/support/Owner256310_256310): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner256400, Owner256400::Function256400: GUESS(low)
// a_x, a_y: GUESS(low) STANDIN; placeholder names
// kLinear, kOffset, kQuadratic, kRowMultiplier, kScale, kShift: GUESS(low); named for their use in the hash
#pragma once

#include <cstdint>

class Owner256400
{
public:
    // Integer hash of two coordinates, mapped to a float.
    static float Function256400(std::int32_t a_x, std::int32_t a_y);  // compared: 0x256400
};
