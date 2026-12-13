// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine, Unk_12, Unk: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbStateMachine::Unk_12; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaf3610 Objaf3610::Functionaf3610
// CI hash: 0xaf3610 ?Functionaf3610@Objaf3610@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objaf3610.h"

void Objaf3610::Functionaf3610(std::uint64_t a_arg1)
{
    Calleeaf93c0(unk90[unk102 >> 1].unk00->unk50, a_arg1);
    Calleeaf93c0(unkA0, a_arg1);
    if (unk6C >= 0)
    {
        Calleeaa6a60(a_arg1, &g_unkaf3610_0, unk6C, 1);
    }
    if (unk70 >= 0)
    {
        Calleeaa6a60(a_arg1, &g_unkaf3610_0, unk70, 1);
    }
    if (unk74 >= 0)
    {
        Calleeaa6a60(a_arg1, &g_unkaf3610_0, unk74, 1);
    }
    if (unk78 >= 0)
    {
        Calleeaa6a60(a_arg1, &g_unkaf3610_0, unk78, 1);
    }
}
