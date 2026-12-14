// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6bab20 Obj6bab20::~Obj6bab20
// CI hash: 0x6bab20 ??1Obj6bab20@@QEAA@XZ
// Adapted bodies: none.
#include "Obj6bab20.h"
#include <intrin.h>

Obj6bab20::~Obj6bab20()
{
    Target6bab20* ptr = unk00;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
