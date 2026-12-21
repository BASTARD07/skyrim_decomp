// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x79ac40 Function79ac40
// Adapted bodies: none
#include "FreeFunction_79ac40.h"

// Releases each non-null intrusive reference pointer in the requested slice, deleting it when the count hits zero.
void Function79ac40(Array_79ac40* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    RefBase_79ac40** p = a_array->data + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        RefBase_79ac40* obj = *p;
        if (obj != nullptr) {
            // Atomically decrement the object reference count.
            if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                delete obj;
            }
        }
        ++p;
    }
}
