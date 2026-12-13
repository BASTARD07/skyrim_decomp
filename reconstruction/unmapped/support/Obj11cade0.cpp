// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentActorState, Func11_1410B8F80, Func11: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementAgentActorState::Func11_1410B8F80; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11cade0 Obj11cade0::Function11cade0
// CI hash: 0x11cade0 ?Function11cade0@Obj11cade0@@QEAAXPEAUDataA11cade0@@@Z
// Adapted bodies: none.
#include "Obj11cade0.h"

void Obj11cade0::Function11cade0(DataA11cade0* a_arg1)
{
    Callee12441c0(&unk30, a_arg1);
    a_arg1->Vfunc01(unk60->unk1C);
    a_arg1->Vfunc01(unk60->unk20);
    a_arg1->Vfunc04(unk58);
    a_arg1->Vfunc04(unk70);
}
