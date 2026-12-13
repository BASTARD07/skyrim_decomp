// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AnimationClipDataSingleton, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AnimationClipDataSingleton::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5412c0 Obj5412c0::Function5412c0
// CI hash: 0x5412c0 ?Function5412c0@Obj5412c0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj5412c0.h"

void Obj5412c0::Function5412c0()
{
    unk00 = &g_unk5412c0_0;
    Callee1c6510(&unk40);
    Callee5410e0(&unk18);
    g_unk5412c0_1 = 0;
}
