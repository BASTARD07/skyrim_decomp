// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x789510 Obj789510::Function789510
// CI hash: 0x789510 ?Function789510@Obj789510@@SAIPEAV1@@Z
// Adapted bodies: none.
#include "Obj789510.h"

std::uint32_t Obj789510::Function789510(Obj789510* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        const auto result = Callee6e49e0();
        if (result != 0)
        {
            Callee6693a0(g_unk789510_0, a_arg0);
            return 1;
        }
        a_arg0->Vfunc27();
        return 1;
    }
    return 1;
}
