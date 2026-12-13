// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkAabbPhantom, LoadBinary_140DDCFE0, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkAabbPhantom::LoadBinary_140DDCFE0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10834a0 Obj10834a0::Function10834a0
// CI hash: 0x10834a0 ?Function10834a0@Obj10834a0@@QEAAXPEAUDataA10834a0@@@Z
// Adapted bodies: none.
#include "Obj10834a0.h"
#include <intrin.h>

void Obj10834a0::Function10834a0(DataA10834a0* a_arg1)
{
    Local10834a0 local;
    Callee10477d0(this, a_arg1);
    PtrA10834a0* const result = Vfunc2F(&local);
    if (a_arg1->unk20D != 1)
    {
        result->unk40 = _byteswap_ulong(result->unk40);  // byte-swap via MSVC intrinsic
        result->unk44 = _byteswap_ulong(result->unk44);  // byte-swap via MSVC intrinsic
        result->unk48 = _byteswap_ulong(result->unk48);  // byte-swap via MSVC intrinsic
        result->unk4C = _byteswap_ulong(result->unk4C);  // byte-swap via MSVC intrinsic
        result->unk30 = _byteswap_ulong(result->unk30);  // byte-swap via MSVC intrinsic
        result->unk34 = _byteswap_ulong(result->unk34);  // byte-swap via MSVC intrinsic
        result->unk38 = _byteswap_ulong(result->unk38);  // byte-swap via MSVC intrinsic
        result->unk3C = _byteswap_ulong(result->unk3C);  // byte-swap via MSVC intrinsic
    }
}
