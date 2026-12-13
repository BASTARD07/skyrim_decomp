// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCollisionObject, sub_140DE5B70, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCollisionObject::sub_140DE5B70; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x108ca00 Obj108ca00::Function108ca00
// CI hash: 0x108ca00 ?Function108ca00@Obj108ca00@@QEAA_KPEAUDataA108ca00@@@Z
// Adapted bodies: none.
#include "Obj108ca00.h"

std::uint64_t Obj108ca00::Function108ca00(DataA108ca00* a_arg1)
{
    Callee105cd50();
    a_arg1->unk2C = unk2C;
    a_arg1->unk28 = unk28;
    const auto value = unk38;
    a_arg1->unk38 = value;
    return value;
}
