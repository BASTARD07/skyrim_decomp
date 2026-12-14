// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosePoint, Func2_14048D140, Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PathingRequestClosePoint::Func2_14048D140; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4f2360 Obj4f2360::Function4f2360
// CI hash: 0x4f2360 ?Function4f2360@Obj4f2360@@QEAAIPEAUDataA4f2360@@@Z
// Adapted bodies: none.
#include "Obj4f2360.h"

std::uint32_t Obj4f2360::Function4f2360(DataA4f2360* a_arg1)
{
    Callee11cbb10(this, a_arg1);
    Callee11b6ae0(&a_arg1->unk100, &unk100);
    a_arg1->unk130 = unk130;
    a_arg1->unk134 = unk134;
    a_arg1->unk138 = unk138;
    a_arg1->unk139 = unk139;
    const auto value = unk13A;
    a_arg1->unk13A = value;
    return value;
}
