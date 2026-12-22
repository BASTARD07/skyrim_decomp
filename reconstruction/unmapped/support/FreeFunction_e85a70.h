// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione85a70, Entry_e85a70, Pages_e85a70, Grow_e85a70, words, count, capacity, reserved, pages, entries, value, page: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_e85a70 {
    std::uint32_t words[4];
};

struct Pages_e85a70 {
    std::uint64_t count;
    std::uint64_t capacity;
    std::uint64_t reserved;
    Entry_e85a70** pages;
};

void Grow_e85a70(Pages_e85a70* entries, std::uint64_t page);

void Functione85a70(Pages_e85a70* entries, const Entry_e85a70* value);
