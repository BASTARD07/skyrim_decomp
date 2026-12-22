// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a2d30, Buffer_11a2d30, unknown, active, activeSize, reserved, storage, size, Release_11a2d30, Allocate_11a2d30: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer_11a2d30 {
    unsigned char unknown[0x168];
    void* active;
    unsigned activeSize;
    unsigned char reserved[0x3c];
    void* storage;
    std::uint64_t size;
};

extern "C" void Release_11a2d30(Buffer_11a2d30*, void*);
extern "C" void* Allocate_11a2d30(Buffer_11a2d30*, unsigned);

void Function11a2d30(Buffer_11a2d30* buffer, unsigned size);
