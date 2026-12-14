// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdd4a80 Objdd4a80::Functiondd4a80
// CI hash: 0xdd4a80 ?Functiondd4a80@Objdd4a80@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Objdd4a80.h"

bool Objdd4a80::Functiondd4a80(std::uint64_t a_arg1)
{
    const auto result = Calleedd5140(this);
    if (result != 0)
    {
        Vfunc1E(a_arg1);
        return true;
    }
    if (unk18->unk00 != nullptr)
    {
        Calleed48580(unk18->unk00, a_arg1);
        return true;
    }
    return false;
}
