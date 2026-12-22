// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry5816d0, unknown5816d0, end5816d0, begin5816d0, clearEntry5816d0, Function5816d0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry5816d0 {
    std::uint64_t unknown5816d0[2];
};

extern "C" Entry5816d0* end5816d0;
extern "C" Entry5816d0* begin5816d0;
extern "C" void clearEntry5816d0(Entry5816d0* entry);

void Function5816d0();
