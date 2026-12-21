// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona1f600, Hosta1f600, flag10, unk00, g_hosta1f600: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta1f600
{
    std::uint8_t unk00[0x10];
    bool flag10;
};
static_assert(offsetof(Hosta1f600, flag10) == 0x10, "flag offset");

extern Hosta1f600* g_hosta1f600;

// Sets a boolean field on an external host object to true.
void Functiona1f600();
