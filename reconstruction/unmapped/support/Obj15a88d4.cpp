// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// __GSHandlerCheck, GSHandlerCheck: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address __GSHandlerCheck; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x15a88d4 Obj15a88d4::Function15a88d4
// CI hash: 0x15a88d4 ?Function15a88d4@Obj15a88d4@@QEAAI_KPEAXPEAUDataC15a88d4@@@Z
// Adapted bodies: none.
#include "Obj15a88d4.h"

std::uint32_t Obj15a88d4::Function15a88d4(std::uint64_t a_arg1, void* a_arg2, DataC15a88d4* a_arg3)
{
    Callee15a88f4(a_arg1, a_arg3, a_arg3->unk38);
    return 1;
}
