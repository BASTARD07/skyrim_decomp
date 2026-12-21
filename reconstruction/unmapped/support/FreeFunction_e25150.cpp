// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe25150 Functione25150
// Adapted bodies: none
#include "FreeFunction_e25150.h"

// Destroys array elements in reverse order and releases the backing block through the global heap.
void Functione25150(ArrayE25150* a_array)
{
    ElemE25150* cur = a_array->data + a_array->size - 1;
    for (std::size_t i = a_array->size; i > 0; --i) {
        cur->~ElemE25150();
        --cur;
    }
    g_heapE25150->Release(a_array->data);
}
