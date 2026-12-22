// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiona63dd0, Obj_a63dd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_a63dd0
{
    std::uint8_t unk000[0x66F];  // 000
    std::uint8_t flags66F;       // 66F
};
static_assert(offsetof(Obj_a63dd0, flags66F) == 0x66F, "flags66F offset");

std::int32_t Functiona63dd0(void* a_unused1, void* a_unused2, const Obj_a63dd0* a_obj);  // compared: 0xa63dd0
