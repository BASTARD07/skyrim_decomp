// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target145cfd0, g_unknown1b1d820, g_state3356368, g_init3356370, Function145cfd0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target145cfd0;

extern const std::uint8_t g_unknown1b1d820[];
extern std::uint64_t g_state3356368;
extern void (*g_init3356370)(Target145cfd0* a_target);

struct Target145cfd0
{
    const std::uint8_t* unk00;  // 00
};

void Function145cfd0(Target145cfd0* a_self);  // compared: 0x145cfd0
