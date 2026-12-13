// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd485e0 Objd485e0::Functiond485e0
// CI hash: 0xd485e0 ?Functiond485e0@Objd485e0@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Objd485e0.h"

bool Objd485e0::Functiond485e0(std::uint64_t a_arg1)
{
    if (unk58 != 0)
    {
        const auto result1 = unk60->Vfunc0C();
        Calleecfd440(a_arg1, result1);
        const auto result3 = Calleedf2d50(a_arg1);
        if (result3 != 0)
        {
            return true;
        }
        Calleecfe280(a_arg1);
        return false;
    }
    Calleecfe280(a_arg1);
    return false;
}
