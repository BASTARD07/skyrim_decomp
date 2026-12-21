// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xe03140 Functione03140
// Adapted bodies: none
#include "FreeFunction_e03140.h"

// Destroys each element in the array without freeing its storage, then resets data and count.
void Functione03140(ItemArraye03140* a_array)
{
    for (std::uint32_t i = 0; i < a_array->count; ++i) {
        a_array->data[i]->Destroy(0);
    }
    a_array->data = nullptr;
    a_array->count = 0;
}
