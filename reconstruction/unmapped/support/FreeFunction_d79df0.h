// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond79df0, Keyd79df0, Textd79df0, HashTextd79df0, unknown, taggedText, first, second, third, fourth, sizeAndFlag, refs, data: GUESS(low)
#pragma once

#include <cstdint>

struct Textd79df0 {
    std::uint64_t sizeAndFlag;
    unsigned refs;
    char data[1];
};

struct Keyd79df0 {
    std::uint64_t unknown[2];
    std::uintptr_t taggedText;
    std::uint64_t first;
    std::uint64_t second;
    std::uint64_t third;
    std::uint64_t fourth;
};

extern "C" std::uint64_t HashTextd79df0(const char* data, std::uint64_t size, unsigned seed);

std::uint64_t Functiond79df0(const void*, const Keyd79df0* key);
