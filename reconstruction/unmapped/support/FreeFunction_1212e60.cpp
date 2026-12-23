// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1212e60 Function1212e60

#include "FreeFunction_1212e60.h"

#include <intrin.h>

// Releases all entries when a_count equals a_arr->count10, otherwise destroys the range [a_start, a_start + a_count) and shifts trailing pointers down.
void Function1212e60(Arr_1212e60* a_arr, std::uint32_t a_start, std::uint32_t a_count)
{
    // NOTE: original function does not check a_arr for null.
    const std::uint32_t curCount = a_arr->count10;
    if (a_count == curCount) {
        Item_1212e60** const data = a_arr->data00;
        if (data != nullptr) {
            for (std::uint32_t i = 0u; i < curCount; ++i) {
                Item_1212e60* const item = data[i];
                // Atomically decrement the reference count via the MSVC interlocked intrinsic.
                if (item != nullptr && _InterlockedExchangeAdd(&item->refCount00, -1) == 1) {
                    Destroy2C0_11b6ab0(&item->sub2C0);
                    Destroy08_1212bf0(&item->sub08);
                    FreeSized_15a743c(item, sizeof(Item_1212e60));
                }
            }
            a_arr->count10 = 0u;
        }
    } else {
        DestroyRange_1212de0(a_arr, a_start, a_count);
        Shift_ce0980(
            &a_arr->count10,
            a_arr->data00,
            a_start,
            a_start + a_count,
            a_arr->count10 - a_start - a_count,
            static_cast<std::uint32_t>(sizeof(Item_1212e60*)));
        a_arr->count10 -= a_count;
    }
}
