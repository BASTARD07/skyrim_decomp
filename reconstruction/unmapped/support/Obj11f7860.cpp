// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x9c2a50 (unmapped/support/Obj9c2a50): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x11f7860 Obj11f7860::Function11f7860
// CI hash: 0x11f7860 ?Function11f7860@Obj11f7860@@QEAAXXZ
#include "Obj11f7860.h"
#include <intrin.h>

// Drops one reference to the shared object and deletes it with the last one.
void Obj11f7860::Function11f7860()
{
    Shared11f7860* const object = shared;
    // atomic decrement: the old count of 1 means this was the last reference
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
        delete object;
    }
}
