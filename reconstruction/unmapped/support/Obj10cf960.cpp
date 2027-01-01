// Source exposure: mixed (pinned image listing, run-time type information, CrashLogger PDB size and names, community declarations, map names and sibling hints through the included headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryContextScope: GUESS(low); through bscore/MemoryContextScope.h
// hkConstraintCinfo, hkBallAndSocketConstraintCinfo, hkHingeConstraintCinfo: EXE_RTTI; through bhkLimitedHingeConstraint_108faa0.h
// hkLimitedHingeConstraintCinfo, hkPointToPathConstraintCinfo, hkPrismaticConstraintCinfo: EXE_RTTI; through bhkLimitedHingeConstraint_108faa0.h
// hkRagdollConstraintCinfo, hkStiffSpringConstraintCinfo, hkWheelConstraintCinfo: EXE_RTTI; through bhkLimitedHingeConstraint_108faa0.h
// hkGenericConstraintCinfo, hkBreakableConstraintCinfo, hkMalleableConstraintCinfo: EXE_RTTI; through bhkLimitedHingeConstraint_108faa0.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10cf960 Obj10cf960::Function10cf960
// Adapted bodies: none
// CI hash: 0x10cf960 ?Function10cf960@Obj10cf960@@SAPEAUhkConstraintCinfo@@I@Z
#include "Obj10cf960.h"

// Create the settings object selected by the constraint type.
// The CrashLogger PDB size hint is 751 bytes. The pinned switch and its allocation paths span 808 bytes.
hkConstraintCinfo* Obj10cf960::Function10cf960(unsigned int type)
{
    MemoryContextScope scope(0x32);
    switch (type) {
    case 0: return new hkBallAndSocketConstraintCinfo;
    case 1: return new hkHingeConstraintCinfo;
    case 2: return new hkLimitedHingeConstraintCinfo;
    case 3: return new hkPointToPathConstraintCinfo;
    case 6: return new hkPrismaticConstraintCinfo;
    case 7: return new hkRagdollConstraintCinfo;
    case 8: return new hkStiffSpringConstraintCinfo;
    case 9: return new hkWheelConstraintCinfo;
    case 10: return new hkGenericConstraintCinfo;
    case 12: return new hkBreakableConstraintCinfo;
    case 13: return new hkMalleableConstraintCinfo;
    default: return nullptr;
    }
}
