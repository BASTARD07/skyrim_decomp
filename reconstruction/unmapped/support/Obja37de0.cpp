// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__Form, UnregisterForLOS_1409861F0, papyrus, Form, UnregisterForLOS: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__Form::UnregisterForLOS_1409861F0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa37de0 Obja37de0::Functiona37de0
// CI hash: 0xa37de0 ?Functiona37de0@Obja37de0@@QEAAXIPEAUDataBa37de0@@PEAUDataCa37de0@@PEAUDataDa37de0@@@Z
// Adapted bodies: none.
#include "Obja37de0.h"

void Obja37de0::Functiona37de0(std::uint32_t a_arg1, DataBa37de0* a_arg2, DataCa37de0* a_arg3, DataDa37de0* a_arg4)
{
    PtrAa37de0* const result1 = Vfunc2D();
    const auto result2 = result1->Vfunc04(a_arg2->unk1A, a_arg2);
    if (a_arg3 != nullptr)
    {
        if (a_arg4 != nullptr)
        {
            Callee9d9d80(g_unka37de0_2, result2, a_arg3->unk14, a_arg4->unk14);
            return;
        }
        Vfunc02(&g_unka37de0_1, a_arg1, 2);
        return;
    }
    Vfunc02(&g_unka37de0_0, a_arg1, 2);
}
