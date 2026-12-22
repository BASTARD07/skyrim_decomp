// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona23e50, Obj_a23e50, gObj_a23e50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_a23e50
{
    std::uint8_t unk00[0xB11];  // 00
    std::uint8_t valueB11;      // B11
};
static_assert(offsetof(Obj_a23e50, valueB11) == 0xB11, "Obj_a23e50::valueB11 offset");

extern Obj_a23e50* gObj_a23e50;

void Functiona23e50(void* a_unused0, void* a_unused1, void* a_unused2, std::int32_t a_delta);  // compared: 0xa23e50
