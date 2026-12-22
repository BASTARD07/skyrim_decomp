// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona625e0, Hosta625e0, flagsdc, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta625e0
{
    std::uint8_t unk00[0xdc];
    std::uint8_t flagsdc;
};
static_assert(offsetof(Hosta625e0, flagsdc) == 0xdc, "flags offset");

// Ignores two leading arguments and checks whether bits 0 and 7 are both clear.
bool Functiona625e0(void* a_unused0, void* a_unused1, const Hosta625e0* a_host);
