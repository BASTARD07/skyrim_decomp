// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpWorld, sub_140E79730, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpWorld::sub_140E79730; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1124730 Obj1124730::Function1124730
// CI hash: 0x1124730 ?Function1124730@Obj1124730@@QEAAPEAUPtrA1124730@@PEAUDataA1124730@@I@Z
// Adapted bodies: none.
#include "Obj1124730.h"

PtrA1124730* Obj1124730::Function1124730(DataA1124730* a_arg1, std::uint32_t a_arg2)
{
    Calleeb5e900();
    const auto value = a_arg1->unk60;
    value->unk22 |= a_arg2;
    return value;
}
