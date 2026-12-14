// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3404c0 Obj3404c0::~Obj3404c0
// CI hash: 0x3404c0 ??1Obj3404c0@@QEAA@XZ
// Adapted bodies: none.
#include "Obj3404c0.h"
#include <intrin.h>

Obj3404c0::~Obj3404c0()
{
    Target3404c0* ptr = unk00;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
