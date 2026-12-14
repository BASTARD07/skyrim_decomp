// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GMemoryHeapPT, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GMemoryHeapPT::dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x117c060 Obj117c060::Function117c060
// CI hash: 0x117c060 ?Function117c060@Obj117c060@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj117c060.h"

Obj117c060& Obj117c060::Function117c060(std::uint32_t a_arg1)
{
    unk00 = &g_unk117c060_0;
    Calleed6eb90(&unk98);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0xD8);
    }
    return *this;
}
