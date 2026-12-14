// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1095a30 Obj1095a30::~Obj1095a30
// CI hash: 0x1095a30 ??1Obj1095a30@@QEAA@XZ
// Adapted bodies: none.
#include "Obj1095a30.h"
#include <intrin.h>

Obj1095a30::~Obj1095a30()
{
    Target1095a30* ptr = unk00;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
