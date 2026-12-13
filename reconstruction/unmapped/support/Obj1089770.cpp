// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1089770 Obj1089770::Function1089770
// CI hash: 0x1089770 ?Function1089770@Obj1089770@@QEAAXPEAUDataA1089770@@@Z
// Adapted bodies: none.
#include "Obj1089770.h"
#include <intrin.h>

void Obj1089770::Function1089770(DataA1089770* a_arg1)
{
    Local1089770 local;
    PtrA1089770* const result = Vfunc2F(&local);
    if (a_arg1->unk20C != 1)
    {
        result->unk10 = _byteswap_ulong(result->unk10);  // byte-swap via MSVC intrinsic
        result->unk14 = _byteswap_ulong(result->unk14);  // byte-swap via MSVC intrinsic
        result->unk18 = _byteswap_ulong(result->unk18);  // byte-swap via MSVC intrinsic
        result->unk1C = _byteswap_ulong(result->unk1C);  // byte-swap via MSVC intrinsic
    }
    Callee1083c90(this, a_arg1);
    if (a_arg1->unk20C != 1)
    {
        result->unk10 = _byteswap_ulong(result->unk10);  // byte-swap via MSVC intrinsic
        result->unk14 = _byteswap_ulong(result->unk14);  // byte-swap via MSVC intrinsic
        result->unk18 = _byteswap_ulong(result->unk18);  // byte-swap via MSVC intrinsic
        result->unk1C = _byteswap_ulong(result->unk1C);  // byte-swap via MSVC intrinsic
    }
}
