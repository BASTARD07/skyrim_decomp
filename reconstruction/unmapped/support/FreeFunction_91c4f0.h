// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function91c4f0, Pair91c4f0, Reference91c4f0, Tail91c4f0, Cleanup91c4f0, Release91c4f0, first, second, tail, refs, destroy, table, Actions91c4f0, unknown: GUESS(low)
#pragma once

#include <cstdint>

struct Reference91c4f0;

struct Actions91c4f0 {
    void (*destroy)(Reference91c4f0*, unsigned);
};

struct Reference91c4f0 {
    const Actions91c4f0* table;
    long refs;
};

struct Tail91c4f0 {
    std::uint64_t unknown;
};

struct Pair91c4f0 {
    Reference91c4f0* first;
    Reference91c4f0* second;
    Tail91c4f0 tail;
};

extern "C" void Cleanup91c4f0(Tail91c4f0* tail);

void Function91c4f0(Pair91c4f0* pair);
