// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9ad290 Obj9ad290::Function9ad290
// CI hash: 0x9ad290 ?Function9ad290@Obj9ad290@@QEAAPEAUPtrA9ad290@@XZ
// Adapted bodies: none.
#include "Obj9ad290.h"

PtrA9ad290* Obj9ad290::Function9ad290()
{
    const auto result = Callee5b5950();
    if (result != 0)
    {
        Callee5b51e0();
    }
    const auto value = g_unk9ad290_0;
    value->unk11 = 1;
    return value;
}
