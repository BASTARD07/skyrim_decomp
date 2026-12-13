// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe13960 Obje13960::Functione13960
// CI hash: 0xe13960 ?Functione13960@Obje13960@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obje13960.h"

Obje13960& Obje13960::Functione13960()
{
    PtrAe13960* const result = g_unke13960_0->Vfunc0A(0x40, 0);
    if (result != nullptr)
    {
        Calleed6eb10(result, 0);
        result->unk28 = 0;
        result->unk38 = 0;
        result->unk30 = 0;
        unk00 = result;
        return *this;
    }
    unk00 = 0;
    return *this;
}
