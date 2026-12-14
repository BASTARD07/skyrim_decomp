// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd5df0 Objdd5df0::Functiondd5df0
// CI hash: 0xdd5df0 ?Functiondd5df0@Objdd5df0@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Objdd5df0.h"

bool Objdd5df0::Functiondd5df0(std::uint64_t a_arg1)
{
    if (unk18->unk00 != nullptr)
    {
        Calleed51e10(unk18->unk00);
    }
    const auto result = Calleedd5140(this);
    if (result != 0)
    {
        Vfunc1D(a_arg1);
        return true;
    }
    return false;
}
