// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15a5210, Table15a5210, Entry15a5210, Scope15a5210, Begin15a5210, End15a5210, prefix, value, tail, entries, unknown, count, state: GUESS(low)
#pragma once

#include <cstdint>

struct Entry15a5210
{
    std::uint64_t prefix[2];
    unsigned value;
    unsigned tail[7];
};

struct Table15a5210
{
    std::uint64_t prefix[3];
    Entry15a5210* entries;
    std::uint64_t unknown;
    unsigned count;
};

struct Scope15a5210
{
    std::uint64_t state[2];
};

extern "C" void Begin15a5210(Scope15a5210*);
extern "C" void End15a5210(Scope15a5210*);

unsigned Function15a5210(const Table15a5210* table, unsigned index);
