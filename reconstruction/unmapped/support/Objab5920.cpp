// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xab5920 Objab5920::Functionab5920
// CI hash: 0xab5920 ?Functionab5920@Objab5920@@QEAAIPEAXPEAUDataBab5920@@@Z
// Adapted bodies: none.
#include "Objab5920.h"

std::uint32_t Objab5920::Functionab5920(void* a_arg1, DataBab5920* a_arg2)
{
    Localab5920 local;
    const auto result1 = Calleeab5750();
    PtrAab5920* const result2 = Calleeab5ce0(this, &local, result1);
    if (result2->unk00 != 0)
    {
        const auto result3 = Calleeab5aa0(this, result1);
        a_arg2->unk00 = result3;
        return 0;
    }
    return 1;
}
