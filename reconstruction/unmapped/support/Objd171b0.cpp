// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd171b0 Objd171b0::Functiond171b0
// CI hash: 0xd171b0 ?Functiond171b0@Objd171b0@@QEAA_NPEAUDataAd171b0@@@Z
// Adapted bodies: none.
#include "Objd171b0.h"

bool Objd171b0::Functiond171b0(DataAd171b0* a_arg1)
{
    const auto result = a_arg1->Vfunc0D();
    if (result != 0 && unk68 == a_arg1->unk68)
    {
        return true;
    }
    return false;
}
