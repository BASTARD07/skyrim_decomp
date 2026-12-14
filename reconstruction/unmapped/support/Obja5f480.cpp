// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__Quest, CompleteQuest_1409B10D0, papyrus, Quest, CompleteQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__Quest::CompleteQuest_1409B10D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa5f480 Obja5f480::Functiona5f480
// CI hash: 0xa5f480 ?Functiona5f480@Obja5f480@@QEAAXIPEAUDataBa5f480@@@Z
// Adapted bodies: none.
#include "Obja5f480.h"

void Obja5f480::Functiona5f480(std::uint32_t a_arg1, DataBa5f480* a_arg2)
{
    Callee3d0630(a_arg2, 1);
    if (g_unka5f480_1 == a_arg2->unk14)
    {
        Callee9cf6e0(a_arg2, &g_unka5f480_0, this, a_arg1, 0);
    }
}
