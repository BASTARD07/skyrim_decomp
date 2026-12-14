// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x132f00 Obj132f00::Function132f00
// CI hash: 0x132f00 ?Function132f00@Obj132f00@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obj132f00.h"

Obj132f00& Obj132f00::Function132f00()
{
    if (unk00 != nullptr)
    {
        Calleecf3270(unk00);
    }
    unk00 = 0;
    return *this;
}
