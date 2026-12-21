// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd48630 Functiond48630
// Adapted bodies: none
#include "FreeFunction_d48630.h"

// Performs a linear lookup by 32-bit key and returns the associated value pointer if found.
void* Functiond48630(const KeyValueTableD48630* a_self, std::uint32_t a_key)
{
    for (std::uint32_t i = 0; i < a_self->count; ++i) {
        if (a_self->items[i].key == a_key) {
            return a_self->items[i].value;
        }
    }
    return nullptr;
}
