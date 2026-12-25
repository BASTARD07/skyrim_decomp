// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; CrashLogger PDB names and sibling symbol map as in the merged units the header names; the pinned image listing).
// Code origin: adapted from the merged units named on the Adapted bodies line and corrected to the pinned image listing; the cited sibling body, which has the same logic, was read before drafting; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:20362
// 0x10bbe20 hkBreakableConstraintCinfo::CloneConstraintData
// Adapted bodies: hkBreakableConstraintCinfo::CloneConstraintData follows the merged hkMalleableConstraintCinfo::CloneConstraintData
#include "hkBreakableConstraintCinfo_10bbe20.h"

// Copies the breakable data into the given data, or into new data when none is given.
void hkBreakableConstraintCinfo::CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);

    const ahkpBreakableConstraintData* source = static_cast<const ahkpBreakableConstraintData*>(constraintData);
    ahkpBreakableConstraintData* data = static_cast<ahkpBreakableConstraintData*>(a_data);
    if (!data) {
        data = new ahkpBreakableConstraintData;
    }
    if (source->wrappedConstraint) {
        hkpConstraintData* wrapped = ::CloneConstraintData(source->wrappedConstraint, a_cloning);
        if (wrapped) {
            data->SetWrappedConstraint(wrapped);
            wrapped->removeReference();
        }
    }
    data->breakThreshold = source->GetBreakThreshold();
    data->removeOnBreak = source->GetRemoveOnBreak();
    hkConstraintCinfo::CloneConstraintData(data, a_cloning);
}
