// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x168780 ExtraDataList::SetActivateParent
// CI hash: 0x168780 ?SetActivateParent@ExtraDataList@@QEAAXPEAUExtraDataReference@@M@Z
// Adapted bodies: none.
#include "ExtraDataList_168780.h"

// Add or update an activation parent and its delay under the list's write lock.
void ExtraDataList::SetActivateParent(ExtraDataReference* reference, float delay)
{
    ExtraDataScope scope(97);
    ExtraDataGuard guard(&lock);
    if (reference) {
        ExtraDataParents* parents = Lookup(0x52);
        ExtraDataParent* parent = nullptr;
        if (!parents) {
            parents = new ExtraDataParents;
            Add(parents);
        } else {
            parent = parents->Find(reference);
        }

        // NOTE: original: a failed allocation is tested before the parent is linked in, but its handle and delay are written without that test.
        if (!parent) {
            parent = new ExtraDataParent;
            if (parent) {
                if (parents->head.parent) {
                    ExtraDataActivationEntry* entry = new ExtraDataActivationEntry(parents->head.parent);
                    entry->next = parents->head.next;
                    parents->head.next = entry;
                }
                parents->head.parent = parent;
            }
            parent->handle.value = reference->Handle();
        }
        parent->delay = delay;
    }
}
