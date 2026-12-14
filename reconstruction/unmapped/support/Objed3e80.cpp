// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, ID: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSResource::ID::ID; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xed3e80 Objed3e80::Functioned3e80
// CI hash: 0xed3e80 ?Functioned3e80@Objed3e80@@QEAAAEAV1@_K@Z
// Adapted bodies: none.
#include "Objed3e80.h"

Objed3e80& Objed3e80::Functioned3e80(std::uint64_t a_arg1)
{
    unk00 = 0;
    unk08 = 0;
    if (a_arg1 != 0)
    {
        Calleeed4140(this, a_arg1);
    }
    return *this;
}
