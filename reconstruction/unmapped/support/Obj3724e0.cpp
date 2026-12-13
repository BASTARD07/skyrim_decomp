// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Script, QuitGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Script::QuitGame; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x3724e0 Obj3724e0::Function3724e0
// CI hash: 0x3724e0 ?Function3724e0@Obj3724e0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj3724e0.h"

bool Obj3724e0::Function3724e0()
{
    Callee90f1b0(g_unk3724e0_0, &g_unk3724e0_1);
    g_unk3724e0_2->unk10 = 1;
    return true;
}
