// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x959e40 Obj959e40::Function959e40
// CI hash: 0x959e40 ?Function959e40@Obj959e40@@QEAAXXZ
// Adapted bodies: none.
#include "Obj959e40.h"

void Obj959e40::Function959e40()
{
    Callee6004d0();
    const auto result2 = Callee6003c0();
    PtrA959e40* const result3 = Callee1598ef0();
    if (result3->unk11F != 0 && result2 != 1)
    {
        Callee959b90();
        return;
    }
    Callee95da80();
}
