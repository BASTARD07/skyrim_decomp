// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: adapted from the cited sibling; the walk over the set of references from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2db4f0 TESObjectCELL::RemoveDuplicateReferences
// Adapted bodies: TESObjectCELL::RemoveDuplicateReferences (fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESObjectCELL_Reference.cpp:191
// TESObjectCELL::RemoveDuplicateReferences: SIBLING(fo4-private@1b765c70, author-permission) SYMBOLS(fo4-pdb)
#include "TESObjectCELL_2db4f0.h"

// Goes over the references of the cell and removes the ones that it holds more than once; returns how many.
std::int32_t TESObjectCELL::RemoveDuplicateReferences()
{
    std::int32_t removed = 0;
    EnterReferenceListLock();
    // NOTE: original keeps this walk and the sum, although the overload for one reference has nothing to remove from a set.
    auto visitor = [&](TESObjectREFR* a_ref) {
        removed += RemoveDuplicateReferences(a_ref);
        return BSContainer::ForEachResult::kContinue;
    };
    references.ForEach(visitor);
    ExitReferenceListLock();
    return removed;
}
