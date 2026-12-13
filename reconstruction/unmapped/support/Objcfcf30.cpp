// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcfcf30 Objcfcf30::Objcfcf30
// CI hash: 0xcfcf30 ??0Objcfcf30@@QEAA@_K0@Z
// Adapted bodies: none.
#include "Objcfcf30.h"
#include <intrin.h>

Objcfcf30::Objcfcf30(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    _InterlockedExchangeAdd(&g_unkcfcf30_0, 1);  // atomic update via MSVC interlocked intrinsic
    unk08 = a_arg1;
    if (a_arg2 != 0)
    {
        Calleecfd550(this, a_arg2);
    }
}
