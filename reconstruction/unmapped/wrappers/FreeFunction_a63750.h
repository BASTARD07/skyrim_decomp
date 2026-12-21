// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona63750, Hosta63750, Innera63750, inner20, val40, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Innera63750
{
    std::uint8_t unk00[0x40];
    void* val40;
};
static_assert(offsetof(Innera63750, val40) == 0x40, "val offset");

struct Hosta63750
{
    std::uint8_t unk00[0x20];
    const Innera63750* inner20;
};
static_assert(offsetof(Hosta63750, inner20) == 0x20, "inner offset");

// Ignores two leading arguments and returns a nested pointer field when the intermediate pointer is non-null.
void* Functiona63750(void* a_unused0, void* a_unused1, const Hosta63750* a_host);
