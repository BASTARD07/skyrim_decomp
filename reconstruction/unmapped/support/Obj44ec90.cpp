// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x44ec90 Obj44ec90::Function44ec90
// CI hash: 0x44ec90 ?Function44ec90@Obj44ec90@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj44ec90.h"

bool Obj44ec90::Function44ec90(std::uint64_t a_arg1)
{
    PtrA44ec90* const result = Callee15a97da(a_arg1, 0, &g_unk44ec90_0, &g_unk44ec90_1, 0);
    if (result != nullptr && ((result->unk10 ^ unk08) & 0xFFFFFFFFFFFFFFFC) == 0)
    {
        return false;
    }
    return true;
}
