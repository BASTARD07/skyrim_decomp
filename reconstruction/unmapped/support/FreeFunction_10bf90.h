// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10bf90, Array10bf90, Entry10bf90, entries, count, value, release10bf90, clear10bf90, key, unknown: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry10bf90 {
    std::uint64_t key;
    void* value;
};
struct Array10bf90 {
    Entry10bf90* entries;
    std::uint64_t unknown;
    std::uint32_t count;
};

extern "C" void release10bf90(void*);
extern "C" void clear10bf90(Array10bf90*);

void Function10bf90(Array10bf90* array);
