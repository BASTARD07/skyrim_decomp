// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1252f90 Obj1252f90::Function1252f90
// CI hash: 0x1252f90 ?Function1252f90@Obj1252f90@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj1252f90.h"

bool Obj1252f90::Function1252f90()
{
    if (unk09 != 0 && unk0A != 0 && unk38 != nullptr)
    {
        const auto result = Callee1274e20();
        if (result == 0)
        {
            return Callee12a3830(unk38);
        }
        return true;
    }
    return false;
}
