// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156b790 Function156b790
// Adapted bodies: none
#include "FreeFunction_156b790.h"

#include <intrin.h>

// Decrements the reference count in the block header before data, releases the block at zero, and clears data.
void Function156b790(Handle_156b790* a_handle)
{
    if (a_handle->data != nullptr)
    {
        RefBlock_156b790* block = static_cast<RefBlock_156b790*>(a_handle->data) - 1;
        // Decrement the 64-bit reference count atomically.
        _InterlockedDecrement64(&block->refCount);
        if (block->refCount == 0)
        {
            if (a_handle->data != nullptr)
            {
                Functioneaca30(static_cast<RefBlock_156b790*>(a_handle->data) - 1);
            }
        }
        a_handle->data = nullptr;
    }
}
