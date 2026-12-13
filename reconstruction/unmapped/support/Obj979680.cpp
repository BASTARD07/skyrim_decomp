// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StatsMenu, sub_1408C1F90, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address StatsMenu::sub_1408C1F90; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x979680 Obj979680::Function979680
// CI hash: 0x979680 ?Function979680@Obj979680@@QEBAII@Z
// Adapted bodies: none.
#include "Obj979680.h"

std::uint32_t Obj979680::Function979680(std::uint32_t a_arg1) const
{
    if (g_unk979680_0 != 0)
    {
        if (a_arg1 == 0)
        {
            return 0x9E;
        }
        if (a_arg1 == 1)
        {
            return 0x9F;
        }
        return 0xB;
    }
    if (a_arg1 < unk60)
    {
        return unk50[a_arg1].unk00;
    }
    return 0xB;
}
