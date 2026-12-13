// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoundItemEffect, Func8_140545970, Func8: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BoundItemEffect::Func8_140545970; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5c3640 Obj5c3640::Function5c3640
// CI hash: 0x5c3640 ?Function5c3640@Obj5c3640@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj5c3640.h"

void Obj5c3640::Function5c3640(std::uint64_t a_arg1)
{
    Callee5bb9d0(this, a_arg1);
    Callee639f00(a_arg1, &unkB0, 1, 1, 0);
    Callee639f00(a_arg1, &unkB1, 1, 1, 0);
    Callee6dda60(&unk98, a_arg1);
}
