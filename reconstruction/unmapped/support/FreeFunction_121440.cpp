// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x121440 Function121440
// Adapted bodies: none
#include "FreeFunction_121440.h"

#include <cstring>

// Removes the pointer element at a_where by shifting the trailing range down, stores a_where in *a_out, and returns a_out.
void** Function121440(void* a_unused, void** a_out, void** a_where)
{
    (void)a_unused;
    void** next = a_where + 1;
    const std::size_t bytes = reinterpret_cast<std::uintptr_t>(gEnd121440) - reinterpret_cast<std::uintptr_t>(next);
    std::memmove(a_where, next, bytes);
    --gEnd121440;
    *a_out = a_where;
    return a_out;
}
