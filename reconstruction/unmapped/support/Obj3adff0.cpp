// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3adff0 Obj3adff0::Function3adff0
// CI hash: 0x3adff0 ?Function3adff0@Obj3adff0@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj3adff0.h"

void Obj3adff0::Function3adff0(std::uint32_t a_arg1)
{
    PtrA3adff0* const result = Callee1e5860(this);
    if (result != nullptr && result->unkB0 != 0 && result->unk30 > a_arg1 && result->unk20[a_arg1].unk00 != nullptr)
    {
        result->unk20[a_arg1].unk00->unk12 = 1;
    }
}
