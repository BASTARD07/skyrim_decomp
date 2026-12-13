// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSLightingShaderProperty, ClearRenderPassArrays: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSLightingShaderProperty::ClearRenderPassArrays; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x151cb40 Obj151cb40::Function151cb40
// CI hash: 0x151cb40 ?Function151cb40@Obj151cb40@@QEAAXXZ
// Adapted bodies: none.
#include "Obj151cb40.h"

void Obj151cb40::Function151cb40()
{
    Callee14e77f0(&unk88);
    Callee14e77f0(&unk98);
    Callee14e77f0(&unkA8);
    Callee14e77f0(&unkB8);
    Callee14e77f0(&unkC8);
    Callee14e77f0(&unkD8);
    if (unkE8 != nullptr)
    {
        Callee1555920(unkE8);
        unkE8 = 0;
    }
    Callee14e7fb0(this);
}
