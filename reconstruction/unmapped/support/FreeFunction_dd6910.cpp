// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd6910 Functiondd6910
// Adapted bodies: none
#include "FreeFunction_dd6910.h"

// Releases each element's leading pointer in reverse order, then releases the backing array.
void Functiondd6910(Array_dd6910* a_array)
{
    std::size_t remaining = a_array->count;
    Elem_dd6910* cur = a_array->data + remaining - 1;
    while (remaining != 0) {
        g_heap_dd6910->Release(cur->ptr);
        --cur;
        --remaining;
    }
    g_heap_dd6910->Release(a_array->data);
}
