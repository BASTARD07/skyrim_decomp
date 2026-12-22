// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeee390 Functioneee390
// Adapted bodies: none.
#include "FreeFunction_eee390.h"

// Store a value and track the extent and number of nonzero slots.
void Functioneee390(Slotseee390* slots, unsigned index, const unsigned& value)
{
    if (index >= slots->length) {
        slots->length = static_cast<unsigned short>(index + 1);
        if (value)
            ++slots->occupied;
    } else if (value) {
        if (!slots->entries[index])
            ++slots->occupied;
    } else if (slots->entries[index]) {
        --slots->occupied;
    }
    slots->entries[index] = value;
}
