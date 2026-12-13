// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPointerHandleManagerInterface, GetHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSPointerHandleManagerInterface::GetHandle; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x36d8a0 Obj36d8a0::Function36d8a0
// CI hash: 0x36d8a0 ?Function36d8a0@Obj36d8a0@@QEAAAEAV1@PEAUDataA36d8a0@@@Z
// Adapted bodies: none.
#include "Obj36d8a0.h"

Obj36d8a0& Obj36d8a0::Function36d8a0(DataA36d8a0* a_arg1)
{
    if (a_arg1 != nullptr && (a_arg1->unk28 & 0x3FF) == 0)
    {
        unk00 = g_unk36d8a0_0;
        return *this;
    }
    Callee17e4b0(this, a_arg1);
    return *this;
}
