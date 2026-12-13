// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionFilter, GetClassType: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpCollisionFilter::GetClassType; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8eb120 Obj8eb120::Function8eb120
// CI hash: 0x8eb120 ?Function8eb120@Obj8eb120@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj8eb120.h"

void Obj8eb120::Function8eb120(std::uint64_t a_arg1)
{
    Callee8d9cf0();
    Callee8da840(&unk38, a_arg1);
    Callee8dbb00(&unk58, a_arg1);
}
