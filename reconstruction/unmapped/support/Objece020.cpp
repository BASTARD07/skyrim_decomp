// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xece020 Objece020::~Objece020
// CI hash: 0xece020 ??1Objece020@@QEAA@XZ
// Adapted bodies: none.
#include "Objece020.h"
#include <intrin.h>

Objece020::~Objece020()
{
    Targetece020* ptr = unk08;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
