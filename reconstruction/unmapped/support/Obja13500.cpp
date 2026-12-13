// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa13500 Obja13500::Functiona13500
// CI hash: 0xa13500 ?Functiona13500@Obja13500@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Obja13500.h"
#include <intrin.h>

void Obja13500::Functiona13500(Obja13500* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        const auto result = _InterlockedExchangeAdd(&a_arg0->unk00, -1);  // atomic update via MSVC interlocked intrinsic
        if (result == 1)
        {
            Callee1491e00(a_arg0);
            Callee15a743c(a_arg0, 0x38);
        }
    }
}
