// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc01500, Hostc01500, b18, b19, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostc01500
{
    std::uint8_t unk00[0x18];
    std::uint8_t b18;
    std::uint8_t b19;
};
static_assert(offsetof(Hostc01500, b18) == 0x18, "b18 offset");
static_assert(offsetof(Hostc01500, b19) == 0x19, "b19 offset");

// Replaces the byte pair (0x14, 0x02) with (0x1d, 0x00) when matched.
void Functionc01500(Hostc01500* a_host);
