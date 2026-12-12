// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureWanderExecState, sub_140432D70, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSProcedureWanderExecState::sub_140432D70; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x494de0 Obj494de0::Function494de0
// CI hash: 0x494de0 ?Function494de0@Obj494de0@@QEAAXPEAUDataA494de0@@EM@Z
// Adapted bodies: none.
#include "Obj494de0.h"

void Obj494de0::Function494de0(DataA494de0* a_arg1, std::uint8_t a_arg2, float a_arg3)
{
    const auto result = a_arg1->Vfunc01();
    unk14 = a_arg3;
    unk08 = result;
    unk10 = 0;
    unk20 = a_arg2;
}
