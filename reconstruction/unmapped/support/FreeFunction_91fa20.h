// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function91fa20, SortKey91fa20, SortItem91fa20, GetSortName91fa20, unk00, keyObj, unk48, sortOrder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct SortKey91fa20;

const char* GetSortName91fa20(SortKey91fa20* a_key);

struct SortItem91fa20
{
    std::uint8_t unk00[0x40];  // 0x00
    SortKey91fa20* keyObj;     // 0x40
    std::uint8_t unk48[0x08];  // 0x48
    std::uint16_t sortOrder;   // 0x50
};
static_assert(offsetof(SortItem91fa20, keyObj) == 0x40, "keyObj offset");
static_assert(offsetof(SortItem91fa20, sortOrder) == 0x50, "sortOrder offset");

int Function91fa20(SortItem91fa20** a_lhs, SortItem91fa20** a_rhs);  // compared: 0x91fa20
