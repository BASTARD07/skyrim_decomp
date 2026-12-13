// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5738d0 Obj5738d0::Function5738d0
// CI hash: 0x5738d0 ?Function5738d0@Obj5738d0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj5738d0.h"

void Obj5738d0::Function5738d0()
{
    Local5738d0 local;
    Callee570330(this, &g_unk5738d0_0);
    Calleecf6160(unk50, unk60, 0, &g_unk5738d0_1, 0, 0, (unk58 & 0x8F) == 8);
    if (unk40 != nullptr)
    {
        local.unk00 = 0;
        unk40->Vfunc02(&local);
    }
}
