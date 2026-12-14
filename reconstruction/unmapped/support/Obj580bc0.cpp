// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceMenu, InputHandler, ProcessThumbstick: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MarketplaceMenu::InputHandler::ProcessThumbstick; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x580bc0 Obj580bc0::Function580bc0
// CI hash: 0x580bc0 ?Function580bc0@Obj580bc0@@QEAA_NPEAUDataA580bc0@@@Z
// Adapted bodies: none.
#include "Obj580bc0.h"

bool Obj580bc0::Function580bc0(DataA580bc0* a_arg1)
{
    Callee15ba5b0(a_arg1->unk28, a_arg1->unk2C, a_arg1->unk20 == 0xC);
    return true;
}
