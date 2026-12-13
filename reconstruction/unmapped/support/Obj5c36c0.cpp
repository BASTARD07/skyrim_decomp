// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoundItemEffect, ReadFromStream_1405459F0, ReadFromStream: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BoundItemEffect::ReadFromStream_1405459F0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5c36c0 Obj5c36c0::Function5c36c0
// CI hash: 0x5c36c0 ?Function5c36c0@Obj5c36c0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj5c36c0.h"

void Obj5c36c0::Function5c36c0(std::uint64_t a_arg1)
{
    Callee5bbc00(this, a_arg1);
    Callee637e70(a_arg1, &unkB0, 1, 1);
    Callee637e70(a_arg1, &unkB1, 1, 1);
    Callee6ddb90(&unk98, a_arg1);
}
