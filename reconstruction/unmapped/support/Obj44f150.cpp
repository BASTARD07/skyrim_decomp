// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x44f150 Obj44f150::Function44f150
// CI hash: 0x44f150 ?Function44f150@Obj44f150@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj44f150.h"

bool Obj44f150::Function44f150(std::uint64_t a_arg1)
{
    PtrA44f150* const result = Callee15a97da(a_arg1, 0, &g_unk44f150_0, &g_unk44f150_1, 0);
    if (result != nullptr && ((result->unk10 ^ unk08) & 0xFFFFFFFFFFFFFFFC) == 0)
    {
        return false;
    }
    return true;
}
