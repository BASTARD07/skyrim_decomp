// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec5a40 Objec5a40::Functionec5a40
// CI hash: 0xec5a40 ?Functionec5a40@Objec5a40@@QEAAXXZ
// Adapted bodies: none.
#include "Objec5a40.h"
#include <intrin.h>

void Objec5a40::Functionec5a40()
{
    const auto result = g_unkec5a40_0(unk00, 0xFFFFFFFF);
    if (result == 0)
    {
        _InterlockedDecrement(&unk08);  // atomic update via MSVC interlocked intrinsic
    }
}
