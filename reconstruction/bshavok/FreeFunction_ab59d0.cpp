// Source exposure: mixed (CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: original; the pinned image listing and PDB layout only
// SPDX-License-Identifier: CC0-1.0
// 0xab59d0 Functionab59d0
// Adapted bodies: none
#include "FreeFunction_ab59d0.h"

// hkCachedHashMap getKey
std::uint64_t Functionab59d0(hkCachedHashMap* a_map, int a_index)
{
    return a_map->m_elem[a_index].key;
}
