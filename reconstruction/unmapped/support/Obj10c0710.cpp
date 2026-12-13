// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkOrientHingedBodyAction, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkOrientHingedBodyAction::LoadBinary; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10c0710 Obj10c0710::Function10c0710
// CI hash: 0x10c0710 ?Function10c0710@Obj10c0710@@QEAAXPEAUDataA10c0710@@@Z
// Adapted bodies: none.
#include "Obj10c0710.h"
#include <intrin.h>

void Obj10c0710::Function10c0710(DataA10c0710* a_arg1)
{
    Local10c0710 local;
    Callee1090a30(this, a_arg1);
    if (a_arg1->unk20D != 1)
    {
        PtrA10c0710* const result = Vfunc2F(&local);
        result->unk10 = _byteswap_ulong(result->unk10);  // byte-swap via MSVC intrinsic
        result->unk14 = _byteswap_ulong(result->unk14);  // byte-swap via MSVC intrinsic
        result->unk18 = _byteswap_ulong(result->unk18);  // byte-swap via MSVC intrinsic
        result->unk1C = _byteswap_ulong(result->unk1C);  // byte-swap via MSVC intrinsic
        result->unk20 = _byteswap_ulong(result->unk20);  // byte-swap via MSVC intrinsic
        result->unk24 = _byteswap_ulong(result->unk24);  // byte-swap via MSVC intrinsic
        result->unk28 = _byteswap_ulong(result->unk28);  // byte-swap via MSVC intrinsic
        result->unk2C = _byteswap_ulong(result->unk2C);  // byte-swap via MSVC intrinsic
        result->unk30 = _byteswap_ulong(result->unk30);  // byte-swap via MSVC intrinsic
        result->unk34 = _byteswap_ulong(result->unk34);  // byte-swap via MSVC intrinsic
    }
}
