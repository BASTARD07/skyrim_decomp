// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona0d800, Hosta0d800, flagscc, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hosta0d800
{
    std::uint8_t unk00[0xcc];
    std::uint32_t flagscc;
};
static_assert(offsetof(Hosta0d800, flagscc) == 0xcc, "flags offset");

// Ignores two leading arguments and tests masked bits of a 32-bit host field.
bool Functiona0d800(void* a_unused0, void* a_unused1, const Hosta0d800* a_host);
