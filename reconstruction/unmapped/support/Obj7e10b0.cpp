// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BeamProjectile, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BeamProjectile::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7e10b0 Obj7e10b0::Function7e10b0
// CI hash: 0x7e10b0 ?Function7e10b0@Obj7e10b0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj7e10b0.h"

Obj7e10b0& Obj7e10b0::Function7e10b0(std::uint32_t a_arg1)
{
    unk1E0 = &g_unk7e10b0_0;
    Callee7e0b90(&unk1E8);
    Callee7f8e30(this);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x248);
    }
    return *this;
}
