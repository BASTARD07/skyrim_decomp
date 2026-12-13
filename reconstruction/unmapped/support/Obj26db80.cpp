// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x26db80 Obj26db80::Function26db80
// CI hash: 0x26db80 ?Function26db80@Obj26db80@@QEAA_NPEAUDataA26db80@@EPEAXM@Z
// Adapted bodies: none.
#include "Obj26db80.h"

bool Obj26db80::Function26db80(DataA26db80* a_arg1, std::uint8_t a_arg2, void* a_arg3, float a_arg4)
{
    if (a_arg2 != 0 && a_arg4 > 2.0f)
    {
        Callee6f45c0(a_arg1->unkF8, a_arg1, 4, 0x13, g_unk26db80_0, 0, 0, 0, 1, 0);
        return false;
    }
    return true;
}
