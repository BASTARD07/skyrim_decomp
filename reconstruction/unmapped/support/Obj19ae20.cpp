// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x19ae20 Obj19ae20::~Obj19ae20
// CI hash: 0x19ae20 ??1Obj19ae20@@QEAA@XZ
// Adapted bodies: none.
#include "Obj19ae20.h"
#include <intrin.h>

Obj19ae20::~Obj19ae20()
{
    Target19ae20* ptr = unk00;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
