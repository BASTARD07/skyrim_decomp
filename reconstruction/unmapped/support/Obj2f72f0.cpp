// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFadeNode, AlignSceneToNode: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSFadeNode::AlignSceneToNode; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x2f72f0 Obj2f72f0::Function2f72f0
// CI hash: 0x2f72f0 ?Function2f72f0@Obj2f72f0@@QEAA_K_KE@Z
// Adapted bodies: none.
#include "Obj2f72f0.h"

std::uint64_t Obj2f72f0::Function2f72f0(std::uint64_t a_arg1, std::uint8_t a_arg2)
{
    Local2f72f0 local;
    local.unk00 = a_arg1;
    local.unk08 = a_arg2;
    local.unk10 = 0;
    Callee2f77f0(this, &local);
    return local.unk10;
}
