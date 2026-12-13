// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkMouseSpringAction, LoadBinary_140DF6A90, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkMouseSpringAction::LoadBinary_140DF6A90; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x109f6a0 Obj109f6a0::Function109f6a0
// CI hash: 0x109f6a0 ?Function109f6a0@Obj109f6a0@@QEAAXPEAUDataA109f6a0@@@Z
// Adapted bodies: none.
#include "Obj109f6a0.h"
#include <intrin.h>

void Obj109f6a0::Function109f6a0(DataA109f6a0* a_arg1)
{
    Local109f6a0 local;
    Callee1090a30(this, a_arg1);
    if (a_arg1->unk20D != 1)
    {
        PtrA109f6a0* const result = Vfunc2F(&local);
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
        result->unk38 = _byteswap_ulong(result->unk38);  // byte-swap via MSVC intrinsic
        result->unk3C = _byteswap_ulong(result->unk3C);  // byte-swap via MSVC intrinsic
    }
}
