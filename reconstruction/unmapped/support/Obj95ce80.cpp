// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x95ce80 Obj95ce80::Function95ce80
// CI hash: 0x95ce80 ?Function95ce80@Obj95ce80@@QEAAXXZ
// Adapted bodies: none.
#include "Obj95ce80.h"

void Obj95ce80::Function95ce80()
{
    Callee6004d0();
    const auto result2 = Callee6003c0();
    PtrA95ce80* const result3 = Callee1598ef0();
    if (result3->unk11F != 0 && result2 != 1)
    {
        Callee959b90();
        return;
    }
    Callee95da80();
}
