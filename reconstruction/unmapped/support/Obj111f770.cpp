// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xb39410 (unmapped/support/Objb39410): source copied, names replaced by placeholders; declarations added where its code needs them.
// Adapted bodies: none.
// 0x111f770 Obj111f770::Function111f770
// CI hash: 0x111f770 ?Function111f770@Obj111f770@@QEAAAEAV1@PEAUDataA111f770@@PEAUDataB111f770@@@Z
#include "Obj111f770.h"

// Sets unk00 to true unless unk1c of a_arg1 is greater than or equal to unk1c of a_arg2, and returns a reference to this object.
Obj111f770& Obj111f770::Function111f770(DataA111f770* a_arg1, DataB111f770* a_arg2)
{
    // Written as "not greater or equal", which is also true when either value is NaN.
    unk00 = !(a_arg1->unk1c >= a_arg2->unk1c);
    return *this;
}
