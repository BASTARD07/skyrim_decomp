// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10bed30 Obj10bed30::Function10bed30
// CI hash: 0x10bed30 ?Function10bed30@Obj10bed30@@QEAAXPEAUDataA10bed30@@@Z
// Adapted bodies: none.
#include "Obj10bed30.h"
#include <intrin.h>

void Obj10bed30::Function10bed30(DataA10bed30* a_arg1)
{
    Local10bed30 local;
    PtrA10bed30* const result = Vfunc2F(&local);
    if (a_arg1->unk20C != 1)
    {
        result->unk10 = _byteswap_ulong(result->unk10);  // byte-swap via MSVC intrinsic
        result->unk14 = _byteswap_ulong(result->unk14);  // byte-swap via MSVC intrinsic
        result->unk18 = _byteswap_ulong(result->unk18);  // byte-swap via MSVC intrinsic
        result->unk1C = _byteswap_ulong(result->unk1C);  // byte-swap via MSVC intrinsic
    }
    Callee1090af0(this, a_arg1);
    if (a_arg1->unk20C != 1)
    {
        result->unk10 = _byteswap_ulong(result->unk10);  // byte-swap via MSVC intrinsic
        result->unk14 = _byteswap_ulong(result->unk14);  // byte-swap via MSVC intrinsic
        result->unk18 = _byteswap_ulong(result->unk18);  // byte-swap via MSVC intrinsic
        result->unk1C = _byteswap_ulong(result->unk1C);  // byte-swap via MSVC intrinsic
    }
}
