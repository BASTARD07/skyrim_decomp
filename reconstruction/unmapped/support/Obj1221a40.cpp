// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerAgentTranslationController, Func12_14110D050, Func12: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementHandlerAgentTranslationController::Func12_14110D050; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1221a40 Obj1221a40::Function1221a40
// CI hash: 0x1221a40 ?Function1221a40@Obj1221a40@@QEAAIPEAUDataA1221a40@@@Z
// Adapted bodies: none.
#include "Obj1221a40.h"

std::uint32_t Obj1221a40::Function1221a40(DataA1221a40* a_arg1)
{
    Local1221a40 local;
    a_arg1->Vfunc0A(&unk28);
    a_arg1->Vfunc04(&local);
    const auto value = local.unk00;
    unk38 = value;
    return value;
}
