// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSFootIkRaycastInterfaceDB, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSFootIkRaycastInterfaceDB::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x54c250 Obj54c250::Function54c250
// CI hash: 0x54c250 ?Function54c250@Obj54c250@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj54c250.h"

Obj54c250& Obj54c250::Function54c250(std::uint32_t a_arg1)
{
    Callee54c0c0(&unk40);
    Callee54c160(&unk18);
    g_unk54c250_0 = 0;
    unk00 = &g_unk54c250_1;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x58);
    }
    return *this;
}
