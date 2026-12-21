// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1b3c70 Function1b3c70
// Adapted bodies: none
#include "FreeFunction_1b3c70.h"

constexpr std::uint32_t kInvalidIndex_1b3c70 = 0xFFFFFFFFu;
constexpr std::uint32_t kElemSize_1b3c70 = 8u;

// Appends a reference-counted pointer slot to the array and increments the object's reference count when non-null.
std::uint32_t Function1b3c70(Holder_1b3c70* a_holder, RefObj_1b3c70* const* a_src)
{
    Array_1b3c70* arr = a_holder->array;
    std::uint32_t idx;
    {
        Functor_1b3c70 functor(arr);
        idx = arr->base.AppendIndex(functor, arr->capacity, kElemSize_1b3c70);
    }
    if (idx != kInvalidIndex_1b3c70) {
        RefObj_1b3c70** slot = &arr->data[idx];
        *slot = *a_src;
        RefObj_1b3c70* obj = *a_src;
        if (obj != nullptr) {
            // Atomically increment the object reference count.
            _InterlockedIncrement(&obj->refCount);
        }
        *slot = obj;
    }
    return 1u;
}
