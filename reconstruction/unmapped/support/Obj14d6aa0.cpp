// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScript, Internal, AutoPropGetFunction, GetParam: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSScript::Internal::AutoPropGetFunction::GetParam; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x14d6aa0 Obj14d6aa0::Function14d6aa0
// CI hash: 0x14d6aa0 ?Function14d6aa0@Obj14d6aa0@@QEAAXPEAX_KPEAUDataC14d6aa0@@@Z
// Adapted bodies: none.
#include "Obj14d6aa0.h"

void Obj14d6aa0::Function14d6aa0(void* a_arg1, std::uint64_t a_arg2, DataC14d6aa0* a_arg3)
{
    const auto result = Callee545380();
    Calleeeb11e0(a_arg2, result);
    a_arg3->unk00 = 0;
}
