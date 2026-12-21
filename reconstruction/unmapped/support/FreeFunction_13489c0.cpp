// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13489c0 Function13489c0
// Adapted bodies: none
#include "FreeFunction_13489c0.h"

// Releases the previous backing buffer if present and binds the vector pointers to the new range.
void Function13489c0(Vec13489c0* a_vec, Elem13489c0* a_data, std::size_t a_size, std::size_t a_cap)
{
    if (a_vec->begin && g_memState13489c0 && g_releaseFn13489c0) {
        g_releaseFn13489c0(a_vec->begin);
    }
    a_vec->begin = a_data;
    a_vec->end = a_data + a_size;
    a_vec->cap = a_data + a_cap;
}
