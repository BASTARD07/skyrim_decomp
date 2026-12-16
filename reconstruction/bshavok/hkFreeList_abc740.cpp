// Source exposure: mixed (CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: original; the pinned image listing and PDB layout only.
// SPDX-License-Identifier: CC0-1.0
// 0xabc740 hkFreeList::_moveTopToFree
// Adapted bodies: none
#include "hkFreeList_abc740.h"

// Link the unused elements of the current block into the free list and retire the block.
void hkFreeList::_moveTopToFree()
{
    std::uint8_t* top = m_top;
    hkFreeListElement* elem = m_free;
    if (top < m_blockEnd) {
        do {
            *reinterpret_cast<hkFreeListElement**>(top) = elem;
            elem = reinterpret_cast<hkFreeListElement*>(top);
            top += m_elementSize;
        } while (top < m_blockEnd);
    }
    m_free = elem;
    m_blockEnd = nullptr;
    m_top = nullptr;
}
