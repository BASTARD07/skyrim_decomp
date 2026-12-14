// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x35f2c0 Obj35f2c0::Function35f2c0
// CI hash: 0x35f2c0 ?Function35f2c0@Obj35f2c0@@QEAA_NPEAXPEAUDataB35f2c0@@@Z
// Adapted bodies: none.
#include "Obj35f2c0.h"

bool Obj35f2c0::Function35f2c0(void* a_arg1, DataB35f2c0* a_arg2)
{
    if (a_arg2 != nullptr && (a_arg2->unk1A == 0x3E ? a_arg2 : nullptr) != nullptr)
    {
        Callee679bc0(a_arg2->unk1A == 0x3E ? a_arg2 : nullptr);
    }
    return true;
}
