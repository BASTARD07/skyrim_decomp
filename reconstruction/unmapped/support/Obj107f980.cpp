// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkAttachmentCollisionObject, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkAttachmentCollisionObject::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x107f980 Obj107f980::Function107f980
// CI hash: 0x107f980 ?Function107f980@Obj107f980@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj107f980.h"

Obj107f980& Obj107f980::Function107f980(std::uint32_t a_arg1)
{
    unk00 = &g_unk107f980_0;
    --g_unk107f980_1;
    Callee108cdb0();
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x48);
    }
    return *this;
}
