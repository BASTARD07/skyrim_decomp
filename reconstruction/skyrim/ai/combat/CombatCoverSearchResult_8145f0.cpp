// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x8145f0 CombatCoverSearchResult::ctor
// CI hash: 0x8145f0 ??0CombatCoverSearchResult@@QEAA@PEAVCombatCoverSearch@@@Z
// Adapted bodies: none
#include "CombatCoverSearchResult_8145f0.h"

CombatCoverSearchResult::CombatCoverSearchResult(CombatCoverSearch* a_search)
    : search(a_search)
{
    search->result = this;
}
