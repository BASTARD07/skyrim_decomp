// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb81c60 mergeCollisions
// Adapted bodies: none.
#include "FreeFunction_b81c60.h"

// Merges the contacts added during a step into the waiting ones and empties the added ones.
void mergeCollisions(hkArray<AddedCollision>& a_added, hkArray<Collision>& a_collisions)
{
    const AddedCollision* added = a_added._data;
    const AddedCollision* addedEnd = added + a_added._size;
    if (added == addedEnd) {
        return;
    }

    CollisionBuffer  merged(a_collisions._size + a_added._size);
    Collision*       out = merged._data;
    const Collision* waiting = a_collisions._data;
    const Collision* waitingEnd = waiting + a_collisions._size;
    while (added < addedEnd && waiting < waitingEnd) {
        if (PairOrder()(added->collision, *waiting)) {
            *out = added->collision;
            ++added;
        } else {
            *out = *waiting;
            ++waiting;
        }
        ++out;
    }

    // One of the two is used up; the rest of the other follows as it is.
    while (added < addedEnd) {
        *out = added->collision;
        ++added;
        ++out;
    }
    while (waiting < waitingEnd) {
        *out = *waiting;
        ++waiting;
        ++out;
    }

    a_collisions.swap(merged);
    a_added._size = 0;
}
