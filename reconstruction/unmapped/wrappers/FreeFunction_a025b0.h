// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona025b0, Hosta025b0, flagscc, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta025b0
{
    std::uint8_t unk00[0xcc];
    std::uint32_t flagscc;
};
static_assert(offsetof(Hosta025b0, flagscc) == 0xcc, "flags offset");

// Updates bit 3 of a 32-bit host flags field from the boolean argument.
void Functiona025b0(void* a_unused0, void* a_unused1, Hosta025b0* a_host, bool a_flag);
