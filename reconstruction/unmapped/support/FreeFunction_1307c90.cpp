// Source exposure: mixed (the pinned image listing; Allocator3356368.h, FreeFunction_1309440.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1307c90 Outer_1307c90::~Outer_1307c90
// Adapted bodies: none
#include "FreeFunction_1307c90.h"

// Destroys all active Inner_1307c90 entries (either in heap storage or inline buffer) and releases heap storage.
Outer_1307c90::~Outer_1307c90()
{
    if (heap00.Empty()) {
        for (std::size_t i = 0; i < inlineCount18; ++i) {
            inlineItems30[i].Destroy();
        }
    } else {
        heap00.Clear();
    }
    inlineCount18 = 0;
}
