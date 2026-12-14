// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScrollItem, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ScrollItem::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x154c60 Obj154c60::Function154c60
// CI hash: 0x154c60 ?Function154c60@Obj154c60@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj154c60.h"

Obj154c60& Obj154c60::Function154c60(std::uint32_t a_arg1)
{
    Callee1f34a0(&unk158);
    Callee1f3720(&unk148);
    Callee1db6d0(&unk130);
    Callee1d26f0(&unk120);
    Callee1ecd30(&unkE8);
    Callee155120(this);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x168);
    }
    return *this;
}
