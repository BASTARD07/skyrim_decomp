// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona87000, Statea87000, Calleea87060, Calleea87730, unk00, kind08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Statea87000
{
    std::uint8_t unk00[0x8];  // 00
    std::uint8_t kind08;      // 08
};
static_assert(offsetof(Statea87000, kind08) == 0x8, "Statea87000::kind08 offset");

extern bool Calleea87060(Statea87000* a_obj);  // external: 0xa87060
extern bool Calleea87730(Statea87000* a_obj);  // external: 0xa87730

bool Functiona87000(Statea87000* a_obj);  // compared: 0xa87000
