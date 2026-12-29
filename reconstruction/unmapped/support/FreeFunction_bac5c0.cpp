// Source exposure: mixed (the pinned image listing; the CrashLogger PDB name of the function).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbac5c0 FreeFunction_bac5c0::VectorDestructorIterator
// CI hash: 0xbac5c0 ?VectorDestructorIterator@FreeFunction_bac5c0@@YAXPEAX_K1P6AX0@Z@Z
// Adapted bodies: none
#include "FreeFunction_bac5c0.h"

// Walks from the end of the array to its start.
void FreeFunction_bac5c0::VectorDestructorIterator(void* a_array, std::size_t a_size, std::size_t a_count, void (*a_destroy)(void*))
{
    // The size of an element is only known at run time.
    char* element = static_cast<char*>(a_array) + a_size * a_count;
    while (a_count--) {
        element -= a_size;
        a_destroy(element);
    }
}
