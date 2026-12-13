// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkMoppBvTreeShape, SaveBinary_140E094F0, SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkMoppBvTreeShape::SaveBinary_140E094F0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10b26f0 Obj10b26f0::Function10b26f0
// CI hash: 0x10b26f0 ?Function10b26f0@Obj10b26f0@@QEAAXPEAUDataA10b26f0@@@Z
// Adapted bodies: none.
#include "Obj10b26f0.h"
#include <intrin.h>

void Obj10b26f0::Function10b26f0(DataA10b26f0* a_arg1)
{
    Local10b26f0 local;
    PtrA10b26f0* const result = Vfunc2F(&local);
    if (a_arg1->unk20C != 1)
    {
        result->unk18 = _byteswap_ulong(result->unk18);  // byte-swap via MSVC intrinsic
    }
    Callee108a040(this, a_arg1);
    Callee10949f0(a_arg1, result->unk10);
    Vfunc2B(local.unk00);
    if (local.unk00 == 0 && a_arg1->unk20C != 1)
    {
        result->unk18 = _byteswap_ulong(result->unk18);  // byte-swap via MSVC intrinsic
    }
}
