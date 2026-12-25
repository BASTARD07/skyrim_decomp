// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10c35e0 Function10c35e0
// Adapted bodies: none
// Function10c35e0, Object_10c35e0, g_singleton_10c35e0: GUESS(low) STANDIN
#include "FreeFunction_10c35e0.h"

#include <new>

// Re-initializes the Object_10c35e0 virtual table and clears the global singleton pointer.
void Function10c35e0(Object_10c35e0* self)
{
    g_singleton_10c35e0 = nullptr;
    new (self) Object_10c35e0();
}
