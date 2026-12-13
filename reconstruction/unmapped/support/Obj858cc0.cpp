// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorController, AddThread: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatBehaviorController::AddThread; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x858cc0 Obj858cc0::Function858cc0
// CI hash: 0x858cc0 ?Function858cc0@Obj858cc0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj858cc0.h"

void Obj858cc0::Function858cc0(std::uint64_t a_arg1)
{
    Local858cc0 local;
    local.unk00 = unk10;
    Callee442be0(a_arg1, &local, 0);
    Callee639a80(a_arg1, unk14, 0);
    Callee858930(&unk18, a_arg1);
    Callee639f00(a_arg1, &unk28, 0xC, 4, 0);
}
