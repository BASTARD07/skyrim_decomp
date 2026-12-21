// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x144fd70 (unmapped/support/Obj144fd70): source copied, names replaced by placeholders; declarations added where its code needs them.
// Adapted bodies: none.
// 0x145f950 Obj145f950::Function145f950
// CI hash: 0x145f950 ?Function145f950@Obj145f950@@QEAAAEAV1@PEAUDataA145f950@@@Z
#include "Obj145f950.h"

// Calls Callee130c6e0 on this and a_arg1, then Callee14524f0 on unk60 and the unk60 of a_arg1, and returns a reference to this object.
Obj145f950& Obj145f950::Function145f950(DataA145f950* a_arg1)
{
    Callee130c6e0(this, a_arg1);
    Callee14524f0(&unk60, &a_arg1->unk60);
    return *this;
}
