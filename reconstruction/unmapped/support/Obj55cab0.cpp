// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DragonCameraState, Reset: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address DragonCameraState::Reset; the placeholder class models only the fields this function touches,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x55cab0 Obj55cab0::Function55cab0
// CI hash: 0x55cab0 ?Function55cab0@Obj55cab0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj55cab0.h"

std::uint32_t Obj55cab0::Function55cab0()
{
    Callee8fe260();
    unkF0 = 0;
    unkE8 = g_unk55cab0_0;
    unkEC = 0;
    unkF4 = 1.0f;
    unkF8 = 0;
    unkFC = g_unk55cab0_1;
    unk100 = g_unk55cab0_2;
    unk104 = g_unk55cab0_1;
    unk108 = g_unk55cab0_2;
    const auto value = g_unk55cab0_0;
    unk10C = value;
    return value;
}
