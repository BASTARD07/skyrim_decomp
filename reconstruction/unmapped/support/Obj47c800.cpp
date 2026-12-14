// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x47c800 Obj47c800::~Obj47c800
// CI hash: 0x47c800 ??1Obj47c800@@QEAA@XZ
// Adapted bodies: none.
#include "Obj47c800.h"
#include <intrin.h>

Obj47c800::~Obj47c800()
{
    Target47c800* ptr = unk00;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
