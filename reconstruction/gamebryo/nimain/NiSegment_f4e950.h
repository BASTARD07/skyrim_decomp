// Source exposure: mixed (community headers; sibling body; CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: adapted from the sibling decompilation; header declaration original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSegment, m_kOrigin, m_kDirection: SYMBOLS(fo4-pdb)
// NiSegment, GetPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nisegment.cpp:18
// a_fraction: GUESS(low)
#pragma once

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class NiSegment
{
public:
    NiPoint3 GetPoint(float a_fraction) const;

    NiPoint3 m_kOrigin;     // 00
    NiPoint3 m_kDirection;  // 0C
};
static_assert(sizeof(NiSegment) == 0x18, "NiSegment layout");
