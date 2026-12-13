// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Hazard, InitializeAfterAllFormsAreReadFromFile_140740DE0, InitializeAfterAllFormsAreReadFromFile: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Hazard::InitializeAfterAllFormsAreReadFromFile_140740DE0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7ee2f0 Obj7ee2f0::Function7ee2f0
// CI hash: 0x7ee2f0 ?Function7ee2f0@Obj7ee2f0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj7ee2f0.h"

void Obj7ee2f0::Function7ee2f0()
{
    Callee2dec90(this);
    PtrA7ee2f0* const result = Callee15a97da(unk40, 0, &g_unk7ee2f0_0, &g_unk7ee2f0_1, 0);
    unkC0 = result;
    unkB0 = -1.0f;
    unkB8 = result->unk84;
    Callee7ed000(g_unk7ee2f0_2, this);
}
