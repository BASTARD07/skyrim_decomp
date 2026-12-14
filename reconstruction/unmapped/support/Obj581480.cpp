// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceMenu, InputHandler, ProcessMouseMove: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MarketplaceMenu::InputHandler::ProcessMouseMove; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x581480 Obj581480::Function581480
// CI hash: 0x581480 ?Function581480@Obj581480@@QEAA_NPEAUDataA581480@@@Z
// Adapted bodies: none.
#include "Obj581480.h"

bool Obj581480::Function581480(DataA581480* a_arg1)
{
    const auto result = Calleecf9840(g_unk581480_0);
    if (result == 0)
    {
        Callee15ba590(g_unk581480_1->unk04, g_unk581480_1->unk08, a_arg1->unk28, a_arg1->unk2C);
    }
    return true;
}
