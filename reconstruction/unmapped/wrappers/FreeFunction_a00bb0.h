// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona00bb0, Hosta00bb0, Itema00bb0, ptr40, tag1a, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Itema00bb0
{
    std::uint8_t unk00[0x1a];
    std::uint8_t tag1a;
};
static_assert(offsetof(Itema00bb0, tag1a) == 0x1a, "tag offset");

struct Hosta00bb0
{
    std::uint8_t unk00[0x40];
    Itema00bb0* ptr40;
};
static_assert(offsetof(Hosta00bb0, ptr40) == 0x40, "ptr offset");

// Returns the nested pointer when non-null and its tag equals 0x2b, otherwise null.
Itema00bb0* Functiona00bb0(void* a_unused0, void* a_unused1, const Hosta00bb0* a_host);
