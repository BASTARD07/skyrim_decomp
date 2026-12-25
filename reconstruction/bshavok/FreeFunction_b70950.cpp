// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers (CommonLibSSE-NG) through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb70950 SubtractConstraintInfo
// CI hash: 0xb70950 ?SubtractConstraintInfo@@YAHPEBUhkpConstraintAtom@@AEAUConstraintInfob70950@@@Z
// Adapted bodies: none.
#include "FreeFunction_b70950.h"

// Takes the needs of an atom off the sums in a_info. Contact and bridge atoms are not part of the sums.
std::int32_t SubtractConstraintInfo(const hkpConstraintAtom* a_atom, ConstraintInfob70950& a_info)
{
    const hkpConstraintAtom* atom = a_atom;
    std::int32_t size = 0;
    while (atom->type >= hkpConstraintAtom::kModifier_SoftContact) {
        const ModifierAtomb70950* modifier = static_cast<const ModifierAtomb70950*>(atom);
        size = modifier->childSize;
        atom = modifier->child;
    }
    if (atom->type != hkpConstraintAtom::kContact && atom->type != hkpConstraintAtom::kBridge) {
        AtomListInfob70950 removed;
        CollectInfob70080(atom, size, removed);
        a_info.numSolverElemTemps -= removed.numSolverElemTemps;
        a_info.numSolverResults -= removed.numSolverResults;
        a_info.sizeOfSchemas -= removed.sizeOfSchemas;
    }
    return 0;
}
