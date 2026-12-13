// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _anonymous_namespace___BountyToMiscStatHandler__dtor, anonymous, namespace, BountyToMiscStatHandler, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address _anonymous_namespace___BountyToMiscStatHandler__dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x66d9c0 Obj66d9c0::Function66d9c0
// CI hash: 0x66d9c0 ?Function66d9c0@Obj66d9c0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj66d9c0.h"

Obj66d9c0& Obj66d9c0::Function66d9c0(std::uint32_t a_arg1)
{
    Callee62bf20(&unk10);
    unk00 = &g_unk66d9c0_0;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x38);
    }
    return *this;
}
