// Source exposure: mixed (community headers; sibling body; CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted body GetPoint.
// SPDX-License-Identifier: CC0-1.0
// 0xf4e950 NiSegment::GetPoint
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nisegment.cpp:18
// Adapted bodies: GetPoint follows the CC0 sibling scaled direction plus origin calculation.
#include "NiSegment_f4e950.h"

// Evaluate the point at the given fraction along the segment.
NiPoint3 NiSegment::GetPoint(float a_fraction) const
{
    NiPoint3 p;
    NiPoint3 s;
    s.x = a_fraction * m_kDirection.x;
    s.y = a_fraction * m_kDirection.y;
    s.z = a_fraction * m_kDirection.z;
    p.x = m_kOrigin.x + s.x;
    p.y = m_kOrigin.y + s.y;
    p.z = m_kOrigin.z + s.z;
    return p;
}
