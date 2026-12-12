// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StatsMenu, PostDisplay: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address StatsMenu::PostDisplay; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x977fd0 Obj977fd0::Function977fd0
// CI hash: 0x977fd0 ?Function977fd0@Obj977fd0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj977fd0.h"

void Obj977fd0::Function977fd0()
{
    Callee9899c0(g_unk977fd0_0, 6, unk40, 0);
    if (unk10 != nullptr)
    {
        unk10->Vfunc26();
        return;
    }
}
