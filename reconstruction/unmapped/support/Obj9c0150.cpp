// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9c0150 Obj9c0150::~Obj9c0150
// CI hash: 0x9c0150 ??1Obj9c0150@@QEAA@XZ
// Adapted bodies: none.
#include "Obj9c0150.h"
#include <intrin.h>

Obj9c0150::~Obj9c0150()
{
    Target9c0150* ptr = unk08;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
