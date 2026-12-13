// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstrainedSystemFilter, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpConstrainedSystemFilter::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xba5620 Objba5620::Functionba5620
// CI hash: 0xba5620 ?Functionba5620@Objba5620@@QEAAAEAV1@_K@Z
// Adapted bodies: none.
#include "Objba5620.h"

Objba5620& Objba5620::Functionba5620(std::uint64_t a_arg1)
{
    Calleeb3cda0(this);
    unk50 = a_arg1;
    unk00 = &g_unkba5620_0;
    unk10 = &g_unkba5620_1;
    unk18 = &g_unkba5620_2;
    unk20 = &g_unkba5620_3;
    unk28 = &g_unkba5620_4;
    unk48 = &g_unkba5620_5;
    if (a_arg1 != 0)
    {
        Calleeaa26b0(a_arg1);
    }
    return *this;
}
