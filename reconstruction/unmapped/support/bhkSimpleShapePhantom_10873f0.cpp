// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10873f0 bhkSimpleShapePhantom::sub_140DE09A0
// Adapted bodies: none
#include "bhkSimpleShapePhantom_10873f0.h"

// Locks the phantom inner object's owner while forwarding a_arg to DoWork.
void bhkSimpleShapePhantom::sub_140DE09A0(void* a_arg)
{
    PhantomInner_10873f0* const obj = inner;
    if (obj != nullptr) {
        ScopedLock_10873f0 lock(obj->owner);
        obj->DoWork(a_arg);
    }
}
