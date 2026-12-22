// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function138dc70, Entry_138dc70, Range_138dc70, Order_138dc70, Compare_138dc70, storage, first, limit, reserved, count, local: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_138dc70
{
    unsigned char storage[304];
};

struct Range_138dc70
{
    Entry_138dc70* first;
    Entry_138dc70* limit;
    std::size_t reserved;
    std::size_t count;
    Entry_138dc70 local[1];
};

struct Compare_138dc70 {};

extern "C" void Order_138dc70(Entry_138dc70* first, Entry_138dc70* end,
    std::ptrdiff_t count, Compare_138dc70 compare);

void Function138dc70(Range_138dc70* range);
