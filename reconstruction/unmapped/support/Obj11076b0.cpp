// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpDefaultToiResourceMgr, sub_140E5C6B0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpDefaultToiResourceMgr::sub_140E5C6B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11076b0 Obj11076b0::Function11076b0
// CI hash: 0x11076b0 ?Function11076b0@Obj11076b0@@QEAAXPEAX0PEAUDataC11076b0@@@Z
// Adapted bodies: none.
#include "Obj11076b0.h"

void Obj11076b0::Function11076b0(void* a_arg1, void* a_arg2, DataC11076b0* a_arg3)
{
    const auto saved1 = unk10;
    const auto saved2 = a_arg3->unk18;
    PtrA11076b0* const result = g_unk11076b0_1(g_unk11076b0_0);
    result->unk68->Vfunc04(saved2, saved1);
}
