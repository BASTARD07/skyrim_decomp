// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15aea50, FreeNode15aea50, field50, fieldA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FreeNode15aea50
{
    uint8_t unk00[0x50];
    void* field50;
    uint8_t unk58[0x48];
    void* fieldA0;
};

static_assert(offsetof(FreeNode15aea50, field50) == 0x50, "FreeNode15aea50::field50 offset");
static_assert(offsetof(FreeNode15aea50, fieldA0) == 0xA0, "FreeNode15aea50::fieldA0 offset");

int32_t Function15aea50(FreeNode15aea50* a_node);  // compared: 0x15aea50
