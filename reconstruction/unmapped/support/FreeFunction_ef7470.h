// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3ef7470, Planeef7470, ClearVec3ef7470: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3ef7470
{
    Vec3ef7470()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
    {
    }

    float x;  // +0x00
    float y;  // +0x04
    float z;  // +0x08
};
static_assert(sizeof(Vec3ef7470) == 0xC, "Vec3ef7470 size mismatch");

struct Planeef7470
{
    Planeef7470(const Vec3ef7470& a_normal, float a_distance);  // compared: 0xef7470

    Vec3ef7470 normal;  // +0x00
    float distance;     // +0x0C
};
static_assert(offsetof(Planeef7470, distance) == 0x0C, "Planeef7470::distance offset mismatch");

void ClearVec3ef7470(Vec3ef7470& a_vec);
