// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkLiquidAction, LoadBinary_140E14A00, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkLiquidAction::LoadBinary_140E14A00; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10becd0 Obj10becd0::Function10becd0
// CI hash: 0x10becd0 ?Function10becd0@Obj10becd0@@QEAAXPEAUDataA10becd0@@@Z
// Adapted bodies: none.
#include "Obj10becd0.h"
#include <intrin.h>

void Obj10becd0::Function10becd0(DataA10becd0* a_arg1)
{
    Local10becd0 local;
    Callee1090a30(this, a_arg1);
    if (a_arg1->unk20D != 1)
    {
        PtrA10becd0* const result = Vfunc2F(&local);
        result->unk10 = _byteswap_ulong(result->unk10);  // byte-swap via MSVC intrinsic
        result->unk14 = _byteswap_ulong(result->unk14);  // byte-swap via MSVC intrinsic
        result->unk18 = _byteswap_ulong(result->unk18);  // byte-swap via MSVC intrinsic
        result->unk1C = _byteswap_ulong(result->unk1C);  // byte-swap via MSVC intrinsic
    }
}
