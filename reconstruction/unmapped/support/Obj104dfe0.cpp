// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkWorld, sub_140DA9570, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkWorld::sub_140DA9570; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x104dfe0 Obj104dfe0::Function104dfe0
// CI hash: 0x104dfe0 ?Function104dfe0@Obj104dfe0@@QEAAXE_K@Z
// Adapted bodies: none.
#include "Obj104dfe0.h"

void Obj104dfe0::Function104dfe0(std::uint8_t a_arg1, std::uint64_t a_arg2)
{
    if (a_arg1 != 0)
    {
        Callee104eb80(this, 0, a_arg2);
        Callee104eca0(this);
        Callee104ee70(this);
        Callee104f0a0(this);
        return;
    }
    Callee104ea60(this);
    Callee104eca0(this);
    Callee104ee70(this);
    Callee104f0a0(this);
}
