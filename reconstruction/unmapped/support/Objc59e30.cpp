// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc59e30 Objc59e30::Objc59e30
// CI hash: 0xc59e30 ??0Objc59e30@@QEAA@_K@Z
// Adapted bodies: none.
#include "Objc59e30.h"

Objc59e30::Objc59e30(std::uint64_t a_arg1)
{
    unk08 = 0x1FFFF;
    PtrAc59e30* const result1 = g_unkc59e30_1(g_unkc59e30_0);
    PtrBc59e30* const result2 = result1->unk58->Vfunc01(0x28);
    result2->unk08 = 0x28;
    const auto result3 = Calleeab6580(result2, a_arg1, 2, 0);
    unk10 = result3;
}
