// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target147e120, g_unknown1b1d820, g_state3356368, g_init3356370, Function147e120: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target147e120;

extern const std::uint8_t g_unknown1b1d820[];
extern std::uint64_t g_state3356368;
extern void (*g_init3356370)(Target147e120* a_target);

struct Target147e120
{
    const std::uint8_t* unk00;  // 00
};

void Function147e120(Target147e120* a_self);  // compared: 0x147e120
