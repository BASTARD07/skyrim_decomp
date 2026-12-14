// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128090 Obj128090::Function128090
// CI hash: 0x128090 ?Function128090@Obj128090@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obj128090.h"

Obj128090& Obj128090::Function128090()
{
    if (unk0C == 0)
    {
        unk18 = 0;
        Callee15d4d00(&unk10);
        unk20 = 0;
    }
    Callee15a743c(this, 0x28);
    return *this;
}
