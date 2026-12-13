// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkSpringAction, LoadBinary_140E16DF0, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkSpringAction::LoadBinary_140E16DF0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10c0ff0 Obj10c0ff0::Function10c0ff0
// CI hash: 0x10c0ff0 ?Function10c0ff0@Obj10c0ff0@@QEAAXPEAUDataA10c0ff0@@@Z
// Adapted bodies: none.
#include "Obj10c0ff0.h"
#include <intrin.h>

void Obj10c0ff0::Function10c0ff0(DataA10c0ff0* a_arg1)
{
    Local10c0ff0 local;
    Callee10ed830(this, a_arg1);
    if (a_arg1->unk20D != 1)
    {
        PtrA10c0ff0* const result = Vfunc2F(&local);
        result->unk20 = _byteswap_ulong(result->unk20);  // byte-swap via MSVC intrinsic
        result->unk24 = _byteswap_ulong(result->unk24);  // byte-swap via MSVC intrinsic
        result->unk28 = _byteswap_ulong(result->unk28);  // byte-swap via MSVC intrinsic
        result->unk2C = _byteswap_ulong(result->unk2C);  // byte-swap via MSVC intrinsic
        result->unk30 = _byteswap_ulong(result->unk30);  // byte-swap via MSVC intrinsic
        result->unk34 = _byteswap_ulong(result->unk34);  // byte-swap via MSVC intrinsic
        result->unk38 = _byteswap_ulong(result->unk38);  // byte-swap via MSVC intrinsic
        result->unk3C = _byteswap_ulong(result->unk3C);  // byte-swap via MSVC intrinsic
        result->unk40 = _byteswap_ulong(result->unk40);  // byte-swap via MSVC intrinsic
        result->unk44 = _byteswap_ulong(result->unk44);  // byte-swap via MSVC intrinsic
        result->unk48 = _byteswap_ulong(result->unk48);  // byte-swap via MSVC intrinsic
    }
}
