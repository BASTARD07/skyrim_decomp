// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TriggerEntry, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TriggerEntry::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x408a30 Obj408a30::Function408a30
// CI hash: 0x408a30 ?Function408a30@Obj408a30@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj408a30.h"

Obj408a30& Obj408a30::Function408a30(std::uint32_t a_arg1)
{
    Callee407030(&unk28);
    unk00 = &g_unk408a30_0;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x60);
    }
    return *this;
}
