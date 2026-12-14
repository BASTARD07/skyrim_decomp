// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x660810 Obj660810::~Obj660810
// CI hash: 0x660810 ??1Obj660810@@QEAA@XZ
// Adapted bodies: none.
#include "Obj660810.h"
#include <intrin.h>

Obj660810::~Obj660810()
{
    Target660810* ptr = unk00;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
