// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__Debug, Notification_14096DDB0, papyrus, Debug, Notification: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__Debug::Notification_14096DDB0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa1f570 Obja1f570::Functiona1f570
// CI hash: 0xa1f570 ?Functiona1f570@Obja1f570@@QEAAXPEAX0PEAUDataCa1f570@@@Z
// Adapted bodies: none.
#include "Obja1f570.h"

void Obja1f570::Functiona1f570(void* a_arg1, void* a_arg2, DataCa1f570* a_arg3)
{
    const auto result = Calleeeb1380(a_arg3);
    if (result != 0)
    {
        Callee991a30(a_arg3->unk00, 0, 1);
        return;
    }
}
