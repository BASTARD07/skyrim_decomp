// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond60fc0, Hostd60fc0, Midd60fc0, Leafd60fc0, mid20, leaf40, val50, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leafd60fc0
{
    std::uint8_t unk00[0x50];
    std::uint32_t val50;
};
static_assert(offsetof(Leafd60fc0, val50) == 0x50, "val offset");

struct Midd60fc0
{
    std::uint8_t unk00[0x40];
    const Leafd60fc0* leaf40;
};
static_assert(offsetof(Midd60fc0, leaf40) == 0x40, "leaf offset");

struct Hostd60fc0
{
    std::uint8_t unk00[0x20];
    const Midd60fc0* mid20;
};
static_assert(offsetof(Hostd60fc0, mid20) == 0x20, "mid offset");

// Loads a 32-bit field through two nested pointer indirections.
std::uint32_t Functiond60fc0(const Hostd60fc0* a_host);
