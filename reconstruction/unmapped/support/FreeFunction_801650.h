// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_801650, Owner_801650, Function801650, Length, StoreNormalized, x00, y04, z08, unk00, dirF8, unk104, length1C8, a_self, a_vec, a_src, a_addLength, a_length: GUESS(low) STANDIN
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Vec3_801650
{
    // Returns the Euclidean length of this vector.
    float Length() const
    {
        return std::sqrt(x00 * x00 + y04 * y04 + z08 * z08);
    }

    // Writes the normalized vector using a_length into this vector, or zeros it and returns 0.
    float StoreNormalized(Vec3_801650 a_src, float a_length)
    {
        if (a_length > 1e-6f) {
            const float inv = 1.0f / a_length;
            x00 = a_src.x00 * inv;
            y04 = a_src.y04 * inv;
            z08 = a_src.z08 * inv;
            return a_length;
        }
        x00 = 0.0f;
        y04 = 0.0f;
        z08 = 0.0f;
        return 0.0f;
    }

    float x00;  // 00
    float y04;  // 04
    float z08;  // 08
};
static_assert(offsetof(Vec3_801650, y04) == 0x04, "Vec3_801650::y04 offset");
static_assert(offsetof(Vec3_801650, z08) == 0x08, "Vec3_801650::z08 offset");
static_assert(sizeof(Vec3_801650) == 0x0C, "Vec3_801650 size");

struct Owner_801650
{
    std::uint8_t unk00[0xF8];   // 000
    Vec3_801650  dirF8;         // 0F8
    std::uint8_t unk104[0xC4];  // 104
    float        length1C8;     // 1C8
};
static_assert(offsetof(Owner_801650, dirF8) == 0xF8, "Owner_801650::dirF8 offset");
static_assert(offsetof(Owner_801650, length1C8) == 0x1C8, "Owner_801650::length1C8 offset");

// Copies a_vec into a_self->dirF8, normalizes it, and optionally adds the original length to length1C8.
void Function801650(Owner_801650* a_self, const Vec3_801650* a_vec, bool a_addLength);  // compared: 0x801650
