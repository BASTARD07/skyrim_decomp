// Source exposure: mixed (through the included headers: community headers, sibling game-code names and bodies, CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing, over the merged pool of unmapped/support/FreeFunction_221f00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2220e0 ClonePool2220e0::Add
#include "ClonePool2220e0.h"

// Counts the copies up when the pool knows the object, and adds an item for it otherwise.
void ClonePool2220e0::Add(NiObject_221f00* a_original, std::uint32_t a_wanted)
{
    if (a_original && a_wanted) {
        const AutoMemContext       context(kPoolContext);
        const SpinLockGuard_221f00 guard(&lock);

        CloneItem2220e0* found = nullptr;
        for (BSSimpleList<CloneItem2220e0*>* node = &items; node && !found && !node->IsEmpty(); node = node->m_pkNext) {
            CloneItem2220e0* const item = node->m_item;
            if (item && item->original == a_original) {
                found = item;
            }
        }
        if (found) {
            found->wanted += a_wanted;
        } else {
            items.AddHead(new CloneItem2220e0(a_original, a_wanted));
        }
    }
}
