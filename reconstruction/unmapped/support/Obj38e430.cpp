// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSEntryPointFunctionDataLeveledList, ResolveForms: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSEntryPointFunctionDataLeveledList::ResolveForms; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x38e430 Obj38e430::Function38e430
// CI hash: 0x38e430 ?Function38e430@Obj38e430@@QEAAXPEAUDataA38e430@@@Z
// Adapted bodies: none.
#include "Obj38e430.h"

void Obj38e430::Function38e430(DataA38e430* a_arg1)
{
    Local38e430 local;
    if (unk08 != 0)
    {
        local.unk00 = unk08;
        Callee1e6d00(&local, Callee1e5ae0(a_arg1, 0xFFFFFFFF));
        const auto result4 = Callee15a97da(Callee1e5860(local.unk00), 0, &g_unk38e430_0, &g_unk38e430_1, 0);
        unk08 = result4;
        if (result4 == 0)
        {
            if (g_unk38e430_2 == result4)
            {
                g_unk38e430_2 = 1;
                a_arg1->Vfunc32();
                g_unk38e430_2 = 0;
            }
        }
    }
}
