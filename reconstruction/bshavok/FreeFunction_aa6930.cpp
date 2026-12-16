// Source exposure: mixed (sibling body; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted body Functionaa6930.
// SPDX-License-Identifier: CC0-1.0
// 0xaa6930 Functionaa6930
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:32
// Adapted bodies: Functionaa6930 follows the CC0 sibling growth loop.
#include "FreeFunction_aa6930.h"

// Return storage for a power-of-two table with at least eight slots and twice the requested capacity.
int Functionaa6930(int a_key)
{
    int doubled = a_key * 2;
    int size = 8;
    if (doubled > 8) {
        while (size < doubled) {
            size += size;
        }
    }
    return size << 4;
}
