// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathManagerPositionPlayerAdapter, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PathManagerPositionPlayerAdapter::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x650c10 Obj650c10::Function650c10
// CI hash: 0x650c10 ?Function650c10@Obj650c10@@QEAAAEAV1@E@Z
// Adapted bodies: none.
#include "Obj650c10.h"

Obj650c10& Obj650c10::Function650c10(std::uint8_t a_arg1)
{
    unk20 = &g_unk650c10_0;
    unk18 = &g_unk650c10_1;
    unk10 = &g_unk650c10_2;
    unk08 = &g_unk650c10_3;
    unk00 = &g_unk650c10_4;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x28);
    }
    return *this;
}
