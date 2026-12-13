// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9bfd80 Obj9bfd80::Function9bfd80
// CI hash: 0x9bfd80 ?Function9bfd80@Obj9bfd80@@QEAAAEAV1@PEAUDataA9bfd80@@@Z
// Adapted bodies: none.
#include "Obj9bfd80.h"
#include <intrin.h>

Obj9bfd80& Obj9bfd80::Function9bfd80(DataA9bfd80* a_arg1)
{
    unk00 = a_arg1->unk00;
    if (a_arg1->unk00 != nullptr)
    {
        Callee148eeb0(a_arg1->unk00);
    }
    unk08 = a_arg1->unk08;
    if (a_arg1->unk08 != nullptr)
    {
        _InterlockedIncrement(&a_arg1->unk08->unk00);  // atomic update via MSVC interlocked intrinsic
    }
    unk10 = a_arg1->unk10;
    if (a_arg1->unk10 != nullptr)
    {
        _InterlockedIncrement(&a_arg1->unk10->unk00);  // atomic update via MSVC interlocked intrinsic
    }
    return *this;
}
