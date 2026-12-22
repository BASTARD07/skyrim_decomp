// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1196cc0, Owner1196cc0, Item1196cc0, context, allocator, detach1196cc0, release1196cc0, gap, unknown: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item1196cc0;
struct Owner1196cc0 {
    unsigned char unknown[0x420];
    void* context;
    unsigned char gap[8];
    void* allocator;
};

extern "C" void detach1196cc0(Owner1196cc0*, Item1196cc0*);
extern "C" void release1196cc0(Item1196cc0*, void*, void*);

void Function1196cc0(Owner1196cc0* owner, Item1196cc0** slot);
