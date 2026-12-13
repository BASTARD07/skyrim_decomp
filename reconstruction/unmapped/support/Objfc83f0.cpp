// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSQueuedResourceCollectionBase, Unk_03, Unk: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSQueuedResourceCollectionBase::Unk_03; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xfc83f0 Objfc83f0::Functionfc83f0
// CI hash: 0xfc83f0 ?Functionfc83f0@Objfc83f0@@QEAAXI_K@Z
// Adapted bodies: none.
#include "Objfc83f0.h"

void Objfc83f0::Functionfc83f0(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    const auto result = Calleeecd410(&unk38);
    if (result != 0)
    {
        Calleefc7ca0(this, a_arg1, a_arg2);
        Vfunc10();
        Vfunc0C();
        Calleeecd430(&unk38);
    }
}
