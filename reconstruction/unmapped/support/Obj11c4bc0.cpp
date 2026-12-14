// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11c4bc0 Obj11c4bc0::~Obj11c4bc0
// CI hash: 0x11c4bc0 ??1Obj11c4bc0@@QEAA@XZ
// Adapted bodies: none.
#include "Obj11c4bc0.h"
#include <intrin.h>

Obj11c4bc0::~Obj11c4bc0()
{
    Target11c4bc0* ptr = unk00;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk70, -1) == 1)
        {
            delete ptr;
        }
    }
}
