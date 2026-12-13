// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14cca40 Obj14cca40::Function14cca40
// CI hash: 0x14cca40 ?Function14cca40@Obj14cca40@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Obj14cca40.h"
#include <intrin.h>

void Obj14cca40::Function14cca40(Obj14cca40* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        const auto result = _InterlockedExchangeAdd(&a_arg0->unk00, -1);  // atomic update via MSVC interlocked intrinsic
        if (result == 1)
        {
            Callee14c6d50(&a_arg0->unk10);
            Calleeeb1100(&a_arg0->unk08);
            Callee15a743c(a_arg0, 0x28);
        }
    }
}
