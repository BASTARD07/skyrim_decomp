// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x363c80 Obj363c80::Function363c80
// CI hash: 0x363c80 ?Function363c80@Obj363c80@@QEAA_NPEAXPEAUDataB363c80@@@Z
// Adapted bodies: none.
#include "Obj363c80.h"

bool Obj363c80::Function363c80(void* a_arg1, DataB363c80* a_arg2)
{
    if (a_arg2 != nullptr && (a_arg2->unk1A == 0x3E ? a_arg2 : nullptr) != nullptr)
    {
        Callee69d340(a_arg2->unk1A == 0x3E ? a_arg2 : nullptr);
    }
    return true;
}
