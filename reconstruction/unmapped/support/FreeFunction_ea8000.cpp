// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xea8000 Functionea8000
// Adapted bodies: none.
#include "FreeFunction_ea8000.h"

std::uint32_t Functionea8000(const void* a_ptr)
{
    for (std::int32_t i = 0; i < 8; ++i) {
        void*& slot = gSlotsEA8000[i];
        if (slot == a_ptr) {
            slot = nullptr;
            return 0;
        }
    }
    return 0x80010037u;
}
