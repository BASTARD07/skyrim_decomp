// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, CacheArchiveOp__dtor, CacheArchiveOp, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSResource::CacheArchiveOp__dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xeca770 Objeca770::Functioneca770
// CI hash: 0xeca770 ?Functioneca770@Objeca770@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objeca770.h"

Objeca770& Objeca770::Functioneca770(std::uint32_t a_arg1)
{
    unk00 = &g_unkeca770_0;
    Callee660810(&unk58);
    Callee63cab0(this);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x60);
    }
    return *this;
}
