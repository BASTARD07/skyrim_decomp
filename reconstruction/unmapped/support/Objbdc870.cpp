// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SynchronizedClipNameVisitor, sub_140AFDFE0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address SynchronizedClipNameVisitor::sub_140AFDFE0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbdc870 Objbdc870::Functionbdc870
// CI hash: 0xbdc870 ?Functionbdc870@Objbdc870@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Objbdc870.h"

void Objbdc870::Functionbdc870(void* a_arg1)
{
    if (unk08 != nullptr)
    {
        Calleeaa2770(unk08);
    }
    unk08 = a_arg1;
    Calleeaa26b0(a_arg1);
}
