// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xf11db0 NiFogProperty::Functionf11db0
// Adapted bodies: none
#include "NiFogProperty_f11db0.h"

// Guess: the game allocator's lazy initialisation, as inlined into every operator new.
void* NiFogProperty::operator new(std::size_t a_size)
{
    if (g_memoryManagerState != 2u) {
        g_memoryManager.EnsureInit(&g_memoryManagerState);
    }
    return g_memoryManager.Allocate(a_size, 0u, false);
}

// Guess: replaces the shared fog property with a freshly built one; the pointer owns a reference.
void NiFogProperty::Functionf11db0()
{
    g_fogProperty = new NiFogProperty();
}
