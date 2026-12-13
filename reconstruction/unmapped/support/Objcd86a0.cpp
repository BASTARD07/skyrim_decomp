// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcd86a0 Objcd86a0::Functioncd86a0
// CI hash: 0xcd86a0 ?Functioncd86a0@Objcd86a0@@QEAAJXZ
// Adapted bodies: none.
#include "Objcd86a0.h"
#include <intrin.h>

long Objcd86a0::Functioncd86a0()
{
    const auto result = _InterlockedIncrement(&unk2C);  // atomic update via MSVC interlocked intrinsic
    return result;
}
