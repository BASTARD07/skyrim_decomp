// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x147c510 Obj147c510::Obj147c510
// CI hash: 0x147c510 ??0Obj147c510@@QEAA@XZ
// Adapted bodies: none.
#include "Obj147c510.h"
#include <intrin.h>

Obj147c510::Obj147c510()
{
    const auto result = _InterlockedExchangeAdd64(&g_unk147c510_0, 1);  // atomic update via MSVC interlocked intrinsic
    unk08 = result;
}
