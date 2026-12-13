// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1181750 Obj1181750::Function1181750
// CI hash: 0x1181750 ?Function1181750@Obj1181750@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1181750.h"

void Obj1181750::Function1181750()
{
    const auto result = unk20->Vfunc0A(0x80, 0);
    if (result != 0)
    {
        Callee117f660(result, this);
        return;
    }
}
