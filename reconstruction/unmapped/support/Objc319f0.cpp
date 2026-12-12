// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc319f0 Objc319f0::Functionc319f0
// CI hash: 0xc319f0 ?Functionc319f0@Objc319f0@@QEAAXPEAUDataAc319f0@@_KPEAUDataCc319f0@@@Z
// Adapted bodies: none.
#include "Objc319f0.h"

void Objc319f0::Functionc319f0(DataAc319f0* a_arg1, std::uint64_t a_arg2, DataCc319f0* a_arg3)
{
    if ((a_arg1->unk0B & 0x20) == 0)
    {
        a_arg3->Vfunc06(&g_unkc319f0_0);
        Calleec26220(&a_arg1->unk14, a_arg2, a_arg3);
        a_arg3->Vfunc07();
    }
}
