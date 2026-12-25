// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; sibling symbol map; the pinned image listing).
// Code origin: adapted from the cited sibling body; layout, context value and the lock come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_5_f4_mbstarray.cpp:311
// 0x30feb0 TESWorldSpace::AddToPersistentRefData
// Adapted bodies: TESWorldSpace::AddToPersistentRefData; the helpers are named in the header
#include "TESWorldSpace_30feb0.h"

namespace
{
    constexpr std::uint32_t kWorldSpaceMemoryContext = 0x6B;
}

// Files a lasting reference: one that stays in place under the cell it stands in, any other in the list of moving ones.
void TESWorldSpace::AddToPersistentRefData(TESObjectREFR* a_ref)
{
    AutoMemContext context(kWorldSpaceMemoryContext);
    if (a_ref && !a_ref->IsTemporary()) {
        BSSpinLockGuard locker(g_persistentRefLock31df4d8);
        if (!IsFixedRef(a_ref)) {
            mobilePersistentRefs.Add(a_ref);
        } else {
            const std::uint32_t key = GetKeyForWorldCoord(a_ref->data.location);
            PersistentRefArray* refs;
            if (!fixedPersistentRefMap.table.GetAt(key, refs) || !refs) {
                refs = new PersistentRefArray;
                fixedPersistentRefMap.table.SetAt(key, refs);
            }
            refs->Add(a_ref);
        }
    }
}
