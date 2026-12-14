// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x71c3f0 Obj71c3f0::~Obj71c3f0
// CI hash: 0x71c3f0 ??1Obj71c3f0@@QEAA@XZ
// Adapted bodies: none.
#include "Obj71c3f0.h"
#include <intrin.h>

Obj71c3f0::~Obj71c3f0()
{
    Target71c3f0* ptr = unk08;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
