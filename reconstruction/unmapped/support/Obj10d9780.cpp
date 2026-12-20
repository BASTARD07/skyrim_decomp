// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xba4430 (unmapped/support/Objba4430): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x10d9780 Obj10d9780::Function10d9780
// CI hash: 0x10d9780 ?Function10d9780@Obj10d9780@@QEAAAEAV1@PEAUDataA10d9780@@PEAUDataB10d9780@@@Z
#include "Obj10d9780.h"

// Stores whether the first object's value is the smaller one.
Obj10d9780& Obj10d9780::Function10d9780(DataA10d9780* a_arg1, DataB10d9780* a_arg2)
{
    unk00 = a_arg1->unk13C < a_arg2->unk13C;
    return *this;
}
