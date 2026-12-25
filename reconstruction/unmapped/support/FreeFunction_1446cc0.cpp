// Source exposure: mixed (this project's unit for 0x12dd9e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0x1446cc0 Function1446cc0
// CI hash: 0x1446cc0 ?Function1446cc0@@YAXPEAUHolder_1446cc0@@PEAUEntry_1446cc0@@@Z
#include "FreeFunction_1446cc0.h"

// guess: enqueues a_entry into the active slot of a_holder->queue50, or releases a_entry->ptr00 when queue50 is null.
void Function1446cc0(Holder_1446cc0* a_holder, Entry_1446cc0* a_entry)
{
    a_holder->unk38 = a_entry->ptr00->VFunc10();
    if (a_entry->ptr00->VFunc10()) {
        void* value = a_entry->ptr00->VFunc10();
        a_holder->VFunc28(value);
    }
    Queue_1446cc0* queue = a_holder->queue50;
    if (queue) {
        LockObj_1446cc0* lock0 = &queue->slots10[0].lock00;
        Lock_1446cc0(lock0);
        LockObj_1446cc0* lock1 = &queue->slots10[1].lock00;
        Lock_1446cc0(lock1);

        Slot_1446cc0* slot = &queue->slots10[queue->idx08];
        Lock_1446cc0(&slot->lock00);

        EntryVec_1446cc0* vec = &slot->vec28;
        Entry_1446cc0* end = vec->end08;
        if (vec->cap10 != end) {
            end->ptr00 = a_entry->ptr00;
            end->val08 = a_entry->val08;
            a_entry->ptr00 = nullptr;
            a_entry->val08 = 0u;
            ++vec->end08;
        } else {
            EmplaceRealloc_1446cc0(vec, end, a_entry);
        }

        Unlock_1446cc0(&slot->lock00);
        Unlock_1446cc0(lock1);
        Unlock_1446cc0(lock0);
    } else {
        a_entry->ptr00->Release_1446cc0();
    }
}
