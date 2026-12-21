// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x4a5660 (unmapped/support/Obj4a5660): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: none.
// 0x71b5d0 Obj71b5d0::Function71b5d0
// CI hash: 0x71b5d0 ?Function71b5d0@Obj71b5d0@@QEAAAEAV1@XZ
#include "Obj71b5d0.h"

// Sets unk00 to all ones and unk04 and unk08 to zero, then returns a reference to this object.
Obj71b5d0& Obj71b5d0::Function71b5d0()
{
    unk00 = 0xFFFFFFFF;
    unk04 = 0;
    unk08 = 0;
    return *this;
}
