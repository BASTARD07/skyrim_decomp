// Source exposure: mixed (CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: original; the pinned image listing and PDB layout only
// SPDX-License-Identifier: CC0-1.0
// hkCachedHashMap, getKey, m_elem: CRASHLOGGER_PDB(59818@2026.10.24)
// hkCachedHashMap_hkStringMapOperations_hkContainerHeapAllocator_5f6f659e, m_numElems, m_hashMod, m_ops: SYMBOLS(fo4-pdb)
// Functionab59d0, hkCachedHashMapElem_ab59d0, key, unknown00, unknown10, a_map, a_index: GUESS(low)
#pragma once

#include <cstdint>

struct hkCachedHashMapElem_ab59d0
{
    std::uint8_t  unknown00[8];  // 00
    std::uint64_t key;           // 08
    std::uint8_t  unknown10[8];  // 10
};
static_assert(sizeof(hkCachedHashMapElem_ab59d0) == 0x18, "element layout");

struct hkCachedHashMap
{
    hkCachedHashMapElem_ab59d0* m_elem;  // 00
    std::uint32_t m_numElems;            // 08
    std::uint32_t m_hashMod;             // 0C
    std::uint8_t  m_ops[1];              // 10
};
static_assert(sizeof(hkCachedHashMap) == 0x18, "hkCachedHashMap layout");

std::uint64_t Functionab59d0(hkCachedHashMap* a_map, int a_index);
