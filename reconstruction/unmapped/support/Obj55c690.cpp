// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DragonCameraState, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address DragonCameraState::ctor; the placeholder class models only the fields this function touches,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x55c690 Obj55c690::Obj55c690
// CI hash: 0x55c690 ??0Obj55c690@@QEAA@XZ
// Adapted bodies: none.
#include "Obj55c690.h"

Obj55c690::Obj55c690()
{
    unkE8 = g_unk55c690_0;
    unkEC = 0;
    unkF0 = 0;
    unkF4 = 1.0f;
    unkF8 = 0;
    unkFC = g_unk55c690_1;
    unk100 = g_unk55c690_2;
    unk104 = g_unk55c690_1;
    unk108 = g_unk55c690_2;
    unk10C = g_unk55c690_0;
}
