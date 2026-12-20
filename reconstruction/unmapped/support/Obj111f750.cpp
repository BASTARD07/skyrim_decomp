// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xb39410 (unmapped/support/Objb39410): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x111f750 Obj111f750::Function111f750
// CI hash: 0x111f750 ?Function111f750@Obj111f750@@QEAAAEAV1@PEAUDataA111f750@@PEAUDataB111f750@@@Z
#include "Obj111f750.h"

// Stores whether the first object's value is the smaller one; values that cannot be ordered count as smaller.
Obj111f750& Obj111f750::Function111f750(DataA111f750* a_arg1, DataB111f750* a_arg2)
{
    unk00 = !(a_arg1->unk08 >= a_arg2->unk08);
    return *this;
}
