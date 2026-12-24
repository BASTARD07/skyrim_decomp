// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkLocalBuffer_bd8f20::~hkLocalBuffer_bd8f20.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// @CI
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141630000_8_o2.cpp:56
// Adapted bodies: hkLocalBuffer_bd8f20::~hkLocalBuffer_bd8f20.
#include "hkLocalBuffer_bd8f20.h"

// Gives the block back to the allocator, rounded up to its granularity.
hkLocalBuffer_bd8f20::~hkLocalBuffer_bd8f20()
{
    int numBytes = (m_size * static_cast<int>(sizeof(Element_bd8f20)) + 127) & ~127;
    static_cast<hkLifoAllocator_bd8f20*>(TlsGetValue(g_routerSlot325a844))->blockFree(m_p, numBytes);
}
