// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x100d650 (unmapped/support/Obj100d650), which copies its matched precursor 0x100cf10 (unmapped/support/Obj100cf10): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x100c000 Obj100c000::Function100c000
// CI hash: 0x100c000 ?Function100c000@Obj100c000@@QEAAXPEAUTarget100c000@@@Z
#include "Obj100c000.h"

// Adds a reference to the target.
void Obj100c000::Function100c000(Target100c000* a_target)
{
    // the count is changed by an interlocked increment
    _InterlockedIncrement(&a_target->refCount);
}
