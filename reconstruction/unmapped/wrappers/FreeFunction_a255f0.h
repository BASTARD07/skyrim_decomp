// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona255f0, Hosta255f0, fieldaf0, unk00, g_hosta255f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta255f0
{
    std::uint8_t unk00[0xaf0];
    std::uint64_t fieldaf0;
};
static_assert(offsetof(Hosta255f0, fieldaf0) == 0xaf0, "field offset");

extern Hosta255f0* g_hosta255f0;

// Stores the fourth argument into a 64-bit field of an external host object.
void Functiona255f0(void* a_unused0, void* a_unused1, void* a_unused2, std::uint64_t a_value);
