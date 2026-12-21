// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona3e070, Hosta3e070, flags38, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta3e070
{
    std::uint8_t unk00[0x38];
    std::uint32_t flags38;
};
static_assert(offsetof(Hosta3e070, flags38) == 0x38, "flags offset");

// Ignores two leading arguments and tests bit 1 of a 32-bit member.
bool Functiona3e070(void* a_unused0, void* a_unused1, const Hosta3e070* a_host);
