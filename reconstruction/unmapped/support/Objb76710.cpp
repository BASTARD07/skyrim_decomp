// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBreakableConstraintData, sub_140A98120, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpBreakableConstraintData::sub_140A98120; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb76710 Objb76710::Functionb76710
// CI hash: 0xb76710 ?Functionb76710@Objb76710@@QEAAPEAUMember0_b76710@@PEAUDataAb76710@@@Z
// Adapted bodies: none.
#include "Objb76710.h"

Member0_b76710* Objb76710::Functionb76710(DataAb76710* a_arg1)
{
    unk30->Vfunc12();
    const auto value = &unk18;
    a_arg1->unk18 = 0x18;
    a_arg1->unk10 = value;
    return value;
}
