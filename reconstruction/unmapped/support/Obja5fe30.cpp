// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__Quest, Stop_1409B1A80, papyrus, Quest, Stop: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__Quest::Stop_1409B1A80; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa5fe30 Obja5fe30::Functiona5fe30
// CI hash: 0xa5fe30 ?Functiona5fe30@Obja5fe30@@QEAAXIPEAUDataBa5fe30@@@Z
// Adapted bodies: none.
#include "Obja5fe30.h"

void Obja5fe30::Functiona5fe30(std::uint32_t a_arg1, DataBa5fe30* a_arg2)
{
    if ((a_arg2->unkDC & 1) != 0)
    {
        Callee3d0390(a_arg2, 0);
    }
    if (g_unka5fe30_1 == a_arg2->unk14)
    {
        Callee9cf6e0(a_arg2, &g_unka5fe30_0, this, a_arg1, 0);
    }
}
