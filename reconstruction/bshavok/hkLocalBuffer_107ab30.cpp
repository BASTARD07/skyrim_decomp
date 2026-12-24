// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkLocalBuffer_107ab30::~hkLocalBuffer_107ab30.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// @CI
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_2_o2.cpp:211
// Adapted bodies: hkLocalBuffer_107ab30::~hkLocalBuffer_107ab30.
#include "hkLocalBuffer_107ab30.h"

// Gives the block back to the allocator, rounded up to its granularity.
hkLocalBuffer_107ab30::~hkLocalBuffer_107ab30()
{
    int numBytes = (m_size * static_cast<int>(sizeof(Element_107ab30)) + 127) & ~127;
    static_cast<hkLifoAllocator_107ab30*>(TlsGetValue(g_routerSlot325a844))->blockFree(m_p, numBytes);
}
