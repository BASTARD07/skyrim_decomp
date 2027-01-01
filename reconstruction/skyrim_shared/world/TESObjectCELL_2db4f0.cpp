// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: the lock, the count and the answer follow the cited sibling, which searches an array; the walk over the set of references from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2db4f0 TESObjectCELL::RemoveDuplicateReferences
// Adapted bodies: TESObjectCELL::RemoveDuplicateReferences in part (fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESObjectCELL_Reference.cpp:191
// TESObjectCELL::RemoveDuplicateReferences: SIBLING(fo4-private@1b765c70, author-permission) SYMBOLS(fo4-pdb)
#include "TESObjectCELL_2db4f0.h"

// Goes over the references of the cell to remove the ones that it holds more than once; returns how many, which is always none.
std::int32_t TESObjectCELL::RemoveDuplicateReferences()
{
    std::int32_t removed = 0;
    EnterReferenceListLock();
    // NOTE: original walks the whole set, holds each reference for a moment and gives back a count that nothing raises. The cited
    // sibling has an overload for one reference that always answers zero; that this walk calls it is a guess, as the sibling's own
    // loop does not.
    auto visitor = [&](TESObjectREFR* a_ref) {
        removed += RemoveDuplicateReferences(a_ref);
        return BSContainer::ForEachResult::kContinue;
    };
    references.ForEach(visitor);
    ExitReferenceListLock();
    return removed;
}
