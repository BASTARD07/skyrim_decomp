// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__Debug, Trace_14096E240, papyrus, Debug, Trace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__Debug::Trace_14096E240; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa1fa00 Obja1fa00::Functiona1fa00
// CI hash: 0xa1fa00 ?Functiona1fa00@Obja1fa00@@QEAAXIPEAXPEAUDataCa1fa00@@I@Z
// Adapted bodies: none.
#include "Obja1fa00.h"

// Formats the passed values into a local text buffer and hands it on with the object state (meaning a guess).
void Obja1fa00::Functiona1fa00(std::uint32_t a_arg1, void* a_arg2, DataCa1fa00* a_arg3, std::uint32_t a_arg4)
{
    char buffer[0x80];
    if (g_unka1fa00_2 != 0)
    {
        if (a_arg4 >= 3)
        {
            Function118990(buffer, sizeof(buffer), kText_199d9a8, a_arg4);
            Vfunc02(buffer, a_arg1, 2);
            return;
        }
        Callee1499d90(&g_unka1fa00_0->unk288, a_arg3->unk00, a_arg4);
    }
}
