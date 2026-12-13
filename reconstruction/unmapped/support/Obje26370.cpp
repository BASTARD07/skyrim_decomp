// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe26370 Obje26370::Functione26370
// CI hash: 0xe26370 ?Functione26370@Obje26370@@QEAAJXZ
// Adapted bodies: none.
#include "Obje26370.h"
#include <intrin.h>

long Obje26370::Functione26370()
{
    const auto result = _InterlockedExchangeAdd(&unk18, 1);  // atomic update via MSVC interlocked intrinsic
    return result;
}
