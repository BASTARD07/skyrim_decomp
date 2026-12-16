// Source exposure: mixed (community headers; CrashLogger PDB names; FO4 PDB layout; the pinned image listing).
// Code origin: original; the pinned image listing and PDB layout only
// SPDX-License-Identifier: CC0-1.0
// hkSubString, operator==: CRASHLOGGER_PDB(59818@2026.10.24)
// m_start, m_end: SYMBOLS(fo4-pdb)
// a_string: GUESS(low)
#pragma once

#include "hkBool.h"

class hkSubString
{
public:
    hkBool operator==(const char* a_string) const;

    char* m_start;  // 00
    char* m_end;    // 08
};
static_assert(sizeof(hkSubString) == 16, "hkSubString layout");
