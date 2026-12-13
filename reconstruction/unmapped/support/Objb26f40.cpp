// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbAttachmentSetup: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbAttachmentSetup::hkbAttachmentSetup; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb26f40 Objb26f40::Objb26f40
// CI hash: 0xb26f40 ??0Objb26f40@@QEAA@PEAUDataAb26f40@@@Z
// Adapted bodies: none.
#include "Objb26f40.h"

Objb26f40::Objb26f40(DataAb26f40* a_arg1)
{
    unk08 = 0x1FFFF;
    Calleeaa5f70(&unk10, &a_arg1->unk10, 0x1D);
}
