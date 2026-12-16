// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3404c0 (unmapped/support/Obj3404c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x19ae20 Obj19ae20::~Obj19ae20
// CI hash: 0x19ae20 ??1Obj19ae20@@QEAA@XZ
#include "Obj19ae20.h"
#include <intrin.h>

// guess: same compiled code as matched 0x3404c0 apart from relocated fields; its role here is not established.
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
