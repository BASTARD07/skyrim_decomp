// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond60fd0, Hostd60fd0, Midd60fd0, Leafd60fd0, mid20, leaf40, tagged48, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leafd60fd0
{
    std::uint8_t unk00[0x48];
    std::uintptr_t tagged48;
};
static_assert(offsetof(Leafd60fd0, tagged48) == 0x48, "tagged offset");

struct Midd60fd0
{
    std::uint8_t unk00[0x40];
    const Leafd60fd0* leaf40;
};
static_assert(offsetof(Midd60fd0, leaf40) == 0x40, "leaf offset");

struct Hostd60fd0
{
    std::uint8_t unk00[0x20];
    const Midd60fd0* mid20;
};
static_assert(offsetof(Hostd60fd0, mid20) == 0x20, "mid offset");

// Untags a nested pointer field and returns the address 0xc bytes past it.
char* Functiond60fd0(const Hostd60fd0* a_host);
