// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1490040 Obj1490040::~Obj1490040
// CI hash: 0x1490040 ??1Obj1490040@@QEAA@XZ
// Adapted bodies: none.
#include "Obj1490040.h"
#include <intrin.h>

Obj1490040::~Obj1490040()
{
    Target1490040* ptr = unk00;
    if (ptr != nullptr)
    {
        // Atomic reference-count update via interlocked intrinsic.
        if (_InterlockedExchangeAdd(&ptr->unk00, -1) == 1)
        {
            delete ptr;
        }
    }
}
