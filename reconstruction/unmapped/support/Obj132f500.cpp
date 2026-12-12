// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x132f500 Obj132f500::Function132f500
// CI hash: 0x132f500 ?Function132f500@Obj132f500@@QEAAAEAV1@PEAUDataA132f500@@@Z
// Adapted bodies: none.
#include "Obj132f500.h"

Obj132f500& Obj132f500::Function132f500(DataA132f500* a_arg1)
{
    if (unk08 != 0)
    {
        PtrA132f500* const result = Callee133a0c0();
        result->unk00 = a_arg1->unk00;
        return *this;
    }
    unk00 = a_arg1->unk00;
    unk08 = 1;
    return *this;
}
