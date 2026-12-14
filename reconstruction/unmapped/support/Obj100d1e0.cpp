// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x100d650 (unmapped/support/Obj100d650), which copies its matched precursor 0x100cf10 (unmapped/support/Obj100cf10): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x100d1e0 Obj100d1e0::Function100d1e0
// CI hash: 0x100d1e0 ?Function100d1e0@Obj100d1e0@@QEAAXPEAUTarget100d1e0@@@Z
#include "Obj100d1e0.h"

// Adds a reference to the target.
void Obj100d1e0::Function100d1e0(Target100d1e0* a_target)
{
    // the count is changed by an interlocked increment
    _InterlockedIncrement(&a_target->refCount);
}
