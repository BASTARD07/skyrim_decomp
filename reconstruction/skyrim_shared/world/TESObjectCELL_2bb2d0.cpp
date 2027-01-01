// Source exposure: mixed (community headers; symbol names of sibling builds; a sibling source; the pinned image listing; the sources named in the included headers).
// Code origin: adapted from the cited sibling; the locks, the set of references, offsets and types from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bb2d0 TESObjectCELL::SetLowestProcessToMiddleLow
// Adapted bodies: TESObjectCELL::SetLowestProcessToMiddleLow (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_rtti_variant.cpp:422
// TESObjectCELL::SetLowestProcessToMiddleLow: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); TESObjectCELL_SetLowestProcessToMiddleLow there
#include "TESObjectCELL_2bb2d0.h"

// Asks for the actors of the cell to stay at the middle low process level at least, or takes one such request back.
void TESObjectCELL::SetLowestProcessToMiddleLow(bool a_set)
{
    static BSSpinLock lock;  // data at 0x31df1f8
    BSSpinLockGuard   guard(lock);
    AutoMemContext    context(kProcessLevelMemoryContext);

    ExtraProcessMiddleLow* extra = static_cast<ExtraProcessMiddleLow*>(extraList.GetExtraDataLocked(kProcessMiddleLowType));
    if (!extra && a_set) {
        extra = new ExtraProcessMiddleLow;
        extraList.AddExtraData(extra);

        spinLock.Lock(0);
        MoveToMiddleLowVisitor moveToMiddleLow;
        references.ForEach(moveToMiddleLow);
        ExitReferenceListLock();
    }
    if (extra) {
        if (a_set) {
            ++extra->refCount;
        } else {
            --extra->refCount;
        }
        if (extra->refCount == 0) {
            extraList.RemoveExtraData(extra, true);
        }
    }
}
