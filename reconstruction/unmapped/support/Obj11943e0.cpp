// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, HeapPT, AllocEngine, ReleaseCachedMem: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::HeapPT::AllocEngine::ReleaseCachedMem; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11943e0 Obj11943e0::Function11943e0
// CI hash: 0x11943e0 ?Function11943e0@Obj11943e0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj11943e0.h"

std::uint32_t Obj11943e0::Function11943e0()
{
    if (unk730 != nullptr && unk730->unk20 == 0)
    {
        Callee11a6da0(&unk28, unk730);
        Callee11952e0(this, unk730);
    }
    if (unk738 != nullptr && unk738->unk20 == 0)
    {
        Callee1195520(this, unk738);
    }
    unk730 = 0;
    unk738 = 0;
    return 0;
}
