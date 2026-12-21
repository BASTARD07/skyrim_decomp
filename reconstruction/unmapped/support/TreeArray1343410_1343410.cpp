// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1343410 TreeArray1343410::~TreeArray1343410
// CI hash: 0x1343410 ??1TreeArray1343410@@QEAA@XZ
// Adapted bodies: none
#include "TreeArray1343410_1343410.h"

// Recursively destroys each element's child array, releases the buffer through the heap interface, and resets fields.
TreeArray1343410::~TreeArray1343410()
{
    TreeElement1343410* ptr = data;
    if (ptr != nullptr)
    {
        std::size_t remaining = count;
        if (remaining != 0)
        {
            TreeElement1343410* cursor = ptr;
            do
            {
                DestroyElement(cursor);
                ++cursor;
                --remaining;
            } while (remaining != 0);
        }
        heap->Free(ptr);
    }
    data = nullptr;
    count = 0;
}
