// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona633c0, Hosta633c0, Innera633c0, inner38, flags20, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innera633c0
{
    std::uint8_t unk00[0x20];
    std::uint32_t flags20;
};
static_assert(offsetof(Innera633c0, flags20) == 0x20, "flags offset");

struct Hosta633c0
{
    std::uint8_t unk00[0x38];
    Innera633c0* inner38;
};
static_assert(offsetof(Hosta633c0, inner38) == 0x38, "inner offset");

// Ignores two leading arguments and sets bit 0 of a nested 32-bit flags field.
void Functiona633c0(void* a_unused0, void* a_unused1, Hosta633c0* a_host);
