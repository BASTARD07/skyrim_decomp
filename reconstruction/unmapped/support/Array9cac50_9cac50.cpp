// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9cac50 Array9cac50::~Array9cac50
// CI hash: 0x9cac50 ??1Array9cac50@@QEAA@XZ
// Adapted bodies: none
#include "Array9cac50_9cac50.h"

// Destroys all live array elements, releases the heap buffer, clears size, and destroys both base subobjects.
Array9cac50::~Array9cac50()
{
    if (data != nullptr)
    {
        Entry9cac50* entries = static_cast<Entry9cac50*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i)
        {
            entries[i].~Entry9cac50();
        }
        ReleaseBuffer();
        size = 0;
    }
}
