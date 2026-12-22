// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona8f8f0, Hosta8f8f0, flags18, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta8f8f0
{
    std::uint8_t unk00[0x18];
    std::uint32_t flags18;
};
static_assert(offsetof(Hosta8f8f0, flags18) == 0x18, "flags offset");

// Sets bit 2 of a 32-bit flags field and returns the host pointer.
Hosta8f8f0* Functiona8f8f0(Hosta8f8f0* a_host);
