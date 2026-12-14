// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AnimationSystemUtils, TESModelAndAnimationHandles__dtor, TESModelAndAnimationHandles, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AnimationSystemUtils::TESModelAndAnimationHandles__dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x152890 Obj152890::Function152890
// CI hash: 0x152890 ?Function152890@Obj152890@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj152890.h"

Obj152890& Obj152890::Function152890(std::uint32_t a_arg1)
{
    unk00 = &g_unk152890_0;
    unk38 = &g_unk152890_1;
    Calleefc9870();
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x98);
    }
    return *this;
}
