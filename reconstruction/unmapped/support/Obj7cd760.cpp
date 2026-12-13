// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7cd760 Obj7cd760::Function7cd760
// CI hash: 0x7cd760 ?Function7cd760@Obj7cd760@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj7cd760.h"

bool Obj7cd760::Function7cd760(std::uint64_t a_arg1)
{
    const auto result = Callee6e49e0();
    if (result != 0)
    {
        Callee6691b0(g_unk7cd760_0, a_arg1, 0);
        return true;
    }
    Callee6ae9c0(a_arg1, 0);
    return true;
}
