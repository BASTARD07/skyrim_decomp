// Source exposure: mixed (the pinned image listing; the CrashLogger PDB name of the function).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// VectorDestructorIterator: CRASHLOGGER_PDB(59818@2026.10.24); the compiler's helper of that name, spelled as a plain function
// FreeFunction_bac5c0, a_array, a_size, a_count, a_destroy, element: GUESS(low) STANDIN
#pragma once

#include <cstddef>

namespace FreeFunction_bac5c0
{
    // Destroys the elements of an array, the last one first.
    void VectorDestructorIterator(void* a_array, std::size_t a_size, std::size_t a_count, void (*a_destroy)(void*));
}
