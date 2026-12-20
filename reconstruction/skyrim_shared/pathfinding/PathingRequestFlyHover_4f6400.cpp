// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4f6400 PathingRequestFlyHover::Func3_140491520
// Adapted bodies: none.
#include "PathingRequestFlyHover_4f6400.h"

void PathingRequestFlyHover::Func3_140491520(DataA4f6400* a_arg1)
{
    Callee4f5440(this, a_arg1);
    a_arg1->Vfunc01(unk128);
    a_arg1->Vfunc01(unk12C);
    a_arg1->Vfunc01(unk130);
    const std::uint32_t count = unk148;
    a_arg1->Vfunc04(count);
    for (std::uint32_t i = 0; i < count; ++i)
    {
        Callee11cb460(&unk138[i], a_arg1);
    }
}
