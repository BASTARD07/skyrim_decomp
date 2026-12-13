// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StealthMeter, RegisterHUDComponent_140883C80, RegisterHUDComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address StealthMeter::RegisterHUDComponent_140883C80; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x93a680 Obj93a680::Function93a680
// CI hash: 0x93a680 ?Function93a680@Obj93a680@@QEAAXPEAUDataA93a680@@@Z
// Adapted bodies: none.
#include "Obj93a680.h"

void Obj93a680::Function93a680(DataA93a680* a_arg1)
{
    if (a_arg1->unk30 > 9)
    {
        Callee5759c0(&unk10, a_arg1->unk28);
        Callee5759c0(&unk28, &a_arg1->unk28->unk60);
        Callee5759c0(&unk40, &a_arg1->unk28->unk78);
        Callee5759c0(&unk58, &a_arg1->unk28->unkC0);
        Callee5759c0(&unk70, &a_arg1->unk28->unkD8);
    }
}
