// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FloatingQuestMarker, RegisterHUDComponent_140883940, RegisterHUDComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address FloatingQuestMarker::RegisterHUDComponent_140883940; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x93a090 Obj93a090::Function93a090
// CI hash: 0x93a090 ?Function93a090@Obj93a090@@QEAAXPEAUDataA93a090@@@Z
// Adapted bodies: none.
#include "Obj93a090.h"

void Obj93a090::Function93a090(DataA93a090* a_arg1)
{
    Callee5759c0(&unk10, a_arg1->unk28);
    Callee5759c0(&unk88, &a_arg1->unk28->unk18);
}
