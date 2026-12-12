// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpWorld, sub_140A7C890, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpWorld::sub_140A7C890; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb5b150 Objb5b150::Functionb5b150
// CI hash: 0xb5b150 ?Functionb5b150@Objb5b150@@QEAAIM@Z
// Adapted bodies: none.
#include "Objb5b150.h"

std::uint32_t Objb5b150::Functionb5b150(float a_arg1)
{
    Calleeb58b50();
    const auto result = unk10->Vfunc04(a_arg1);
    Calleeb58b80(this);
    return result;
}
