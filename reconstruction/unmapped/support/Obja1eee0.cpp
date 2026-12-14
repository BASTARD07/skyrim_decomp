// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__Debug, CenterOnCell_14096D840, papyrus, Debug, CenterOnCell: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__Debug::CenterOnCell_14096D840; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa1eee0 Obja1eee0::Functiona1eee0
// CI hash: 0xa1eee0 ?Functiona1eee0@Obja1eee0@@QEAAXIPEAXPEAUDataCa1eee0@@@Z
// Adapted bodies: none.
#include "Obja1eee0.h"

void Obja1eee0::Functiona1eee0(std::uint32_t a_arg1, void* a_arg2, DataCa1eee0* a_arg3)
{
    const auto result = Calleeeb1380(a_arg3);
    if (result != 0)
    {
        Callee742df0(g_unka1eee0_1, a_arg3->unk00, 0);
        return;
    }
    Vfunc02(&g_unka1eee0_0, a_arg1, 2);
}
