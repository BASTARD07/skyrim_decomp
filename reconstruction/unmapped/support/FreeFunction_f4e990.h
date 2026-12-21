// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf4e990, Float6_f4e990: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Float6_f4e990
{
    float v0;  // 0x00
    float v1;  // 0x04
    float v2;  // 0x08
    float v3;  // 0x0c
    float v4;  // 0x10
    float v5;  // 0x14
};
static_assert(offsetof(Float6_f4e990, v0) == 0x00, "v0 offset");
static_assert(offsetof(Float6_f4e990, v1) == 0x04, "v1 offset");
static_assert(offsetof(Float6_f4e990, v2) == 0x08, "v2 offset");
static_assert(offsetof(Float6_f4e990, v3) == 0x0c, "v3 offset");
static_assert(offsetof(Float6_f4e990, v4) == 0x10, "v4 offset");
static_assert(offsetof(Float6_f4e990, v5) == 0x14, "v5 offset");

bool Functionf4e990(const Float6_f4e990* a_lhs, const Float6_f4e990* a_rhs);  // compared: 0xf4e990
