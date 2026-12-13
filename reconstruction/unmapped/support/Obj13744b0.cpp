// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13744b0 Obj13744b0::Obj13744b0
// CI hash: 0x13744b0 ??0Obj13744b0@@QEAA@XZ
// Adapted bodies: none.
#include "Obj13744b0.h"
#include <intrin.h>

Obj13744b0::Obj13744b0()
{
    const auto result = _InterlockedExchangeAdd64(&g_unk13744b0_0, 1);  // atomic update via MSVC interlocked intrinsic
    unk08 = result;
}
