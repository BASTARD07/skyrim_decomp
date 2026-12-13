// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10deda0 Obj10deda0::Function10deda0
// CI hash: 0x10deda0 ?Function10deda0@Obj10deda0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj10deda0.h"
#include <intrin.h>

void Obj10deda0::Function10deda0()
{
    if (unk10 != nullptr)
    {
        PtrA10deda0* const result = Calleeb9ddf0(unk10);
        if (result != nullptr && result->unk18 != nullptr)
        {
            _InterlockedIncrement(&result->unk18->unk08);  // atomic update via MSVC interlocked intrinsic
        }
    }
}
