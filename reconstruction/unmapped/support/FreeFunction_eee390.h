// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneee390, Slotseee390, unknown, entries, capacity, length, occupied: GUESS(low)
#pragma once

struct Slotseee390 {
    void* unknown;
    unsigned* entries;
    unsigned short capacity;
    unsigned short length;
    unsigned short occupied;
};

void Functioneee390(Slotseee390* slots, unsigned index, const unsigned& value);
