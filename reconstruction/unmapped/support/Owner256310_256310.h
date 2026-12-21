// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner256310, Owner256310::Function256310: GUESS(low)
// a_x, a_y: GUESS(low) STANDIN; placeholder names
// kLinear, kOffset, kQuadratic, kRowMultiplier, kScale, kShift: GUESS(low); named for their use in the hash
#pragma once

#include <cstdint>

class Owner256310
{
public:
    // Integer hash of two coordinates, mapped to a float.
    static float Function256310(std::int32_t a_x, std::int32_t a_y);  // compared: 0x256310
};
