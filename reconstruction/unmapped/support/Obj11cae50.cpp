// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentActorState, Func12_1410B8FF0, Func12: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementAgentActorState::Func12_1410B8FF0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11cae50 Obj11cae50::Function11cae50
// CI hash: 0x11cae50 ?Function11cae50@Obj11cae50@@QEAAIPEAUDataA11cae50@@@Z
// Adapted bodies: none.
#include "Obj11cae50.h"

std::uint32_t Obj11cae50::Function11cae50(DataA11cae50* a_arg1)
{
    Local11cae50 local;
    Callee1244240(&unk30, a_arg1);
    a_arg1->Vfunc01(&unk60->unk1C);
    const auto result = a_arg1->Vfunc13();
    if (result >= 0x1B)
    {
        a_arg1->Vfunc01(&unk60->unk20);
    }
    a_arg1->Vfunc04(&local);
    unk58 = local.unk00;
    a_arg1->Vfunc04(&local);
    const auto value = local.unk00;
    unk70 = value;
    return value;
}
