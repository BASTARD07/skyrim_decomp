// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner1305730, Target1305730, g_zero1b58020, Function1307af0, Function1305730: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target1305730;

struct Owner1305730
{
    std::uint8_t unk00[24];  // 00
    Target1305730* unk18;    // 18
};

Target1305730* Function1307af0(Target1305730* a_ptr);

extern Target1305730 g_zero1b58020[];

Target1305730* Function1305730(Owner1305730* a_self);  // compared: 0x1305730
