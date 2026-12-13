// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine, Unk_0C, Unk: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbStateMachine::Unk_0C; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaf3220 Objaf3220::Functionaf3220
// CI hash: 0xaf3220 ?Functionaf3220@Objaf3220@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objaf3220.h"

void Objaf3220::Functionaf3220(std::uint64_t a_arg1)
{
    PtrAaf3220* const result1 = g_unkaf3220_1(g_unkaf3220_0);
    PtrBaf3220* const result2 = result1->unk58->Vfunc01(0x108);
    result2->unk08 = 0x108;
    Calleeaf1b10(result2, this, a_arg1);
}
