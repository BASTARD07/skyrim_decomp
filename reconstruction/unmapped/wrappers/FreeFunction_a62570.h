// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona62570, Hosta62570, flagsdc, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta62570
{
    std::uint8_t unk00[0xdc];
    std::uint8_t flagsdc;
};
static_assert(offsetof(Hosta62570, flagsdc) == 0xdc, "flags offset");

// Ignores two leading arguments and tests bit 1 of an 8-bit host field.
bool Functiona62570(void* a_unused0, void* a_unused1, const Hosta62570* a_host);
