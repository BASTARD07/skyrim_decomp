// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7cd870 Obj7cd870::Function7cd870
// CI hash: 0x7cd870 ?Function7cd870@Obj7cd870@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj7cd870.h"

bool Obj7cd870::Function7cd870(std::uint64_t a_arg1)
{
    const auto result = Callee6e49e0();
    if (result != 0)
    {
        Callee668780(g_unk7cd870_0, a_arg1, 0);
        return true;
    }
    Callee6a4a10(a_arg1, 0);
    return true;
}
