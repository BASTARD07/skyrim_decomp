// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11902a0 Obj11902a0::Function11902a0
// CI hash: 0x11902a0 ?Function11902a0@Obj11902a0@@QEAA_NI@Z
// Adapted bodies: none.
#include "Obj11902a0.h"

bool Obj11902a0::Function11902a0(std::uint32_t a_arg1)
{
    unk68->unk498->Vfunc0F(unk70, a_arg1);
    for (std::uint32_t i = 0; i < 3; ++i)
    {
        if (unkB0[i].unk00 != nullptr)
        {
            unk68->unk498->Vfunc0F(unkB0[i].unk00, a_arg1);
        }
    }
    return true;
}
