// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond357a0, Hostd357a0, flagse8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd357a0
{
    std::uint8_t unk00[0xe8];
    std::uint8_t flagse8;
};
static_assert(offsetof(Hostd357a0, flagse8) == 0xe8, "flag byte offset");

// Returns the lowest flag bit from the host object.
bool Functiond357a0(const Hostd357a0* a_host);
