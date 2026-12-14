// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindEffectKeywordOnTargetFunctor, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address FindEffectKeywordOnTargetFunctor::dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5d48b0 Obj5d48b0::Function5d48b0
// CI hash: 0x5d48b0 ?Function5d48b0@Obj5d48b0@@QEAAAEAV1@E@Z
// Adapted bodies: none.
#include "Obj5d48b0.h"

Obj5d48b0& Obj5d48b0::Function5d48b0(std::uint8_t a_arg1)
{
    unk08 = &g_unk5d48b0_0;
    unk00 = &g_unk5d48b0_1;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x30);
    }
    return *this;
}
