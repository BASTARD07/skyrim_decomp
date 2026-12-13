// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMalleableConstraintData, sub_140A9B590, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpMalleableConstraintData::sub_140A9B590; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb79b80 Objb79b80::Functionb79b80
// CI hash: 0xb79b80 ?Functionb79b80@Objb79b80@@QEAAPEAUMember0_b79b80@@PEAUDataAb79b80@@@Z
// Adapted bodies: none.
#include "Objb79b80.h"

Member0_b79b80* Objb79b80::Functionb79b80(DataAb79b80* a_arg1)
{
    unk18->Vfunc12();
    const auto value = &unk20;
    a_arg1->unk18 = 0x18;
    a_arg1->unk10 = value;
    return value;
}
