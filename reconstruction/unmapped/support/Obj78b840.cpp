// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x78b840 Obj78b840::Function78b840
// CI hash: 0x78b840 ?Function78b840@Obj78b840@@QEAAXXZ
// Adapted bodies: none.
#include "Obj78b840.h"
#include <intrin.h>

void Obj78b840::Function78b840()
{
    _InterlockedDecrement(&g_unk78b840_0);  // atomic update via MSVC interlocked intrinsic
    g_unk78b840_2(g_unk78b840_1);
}
