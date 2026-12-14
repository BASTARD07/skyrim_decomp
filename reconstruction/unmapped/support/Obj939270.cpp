// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EnemyHealth, ProcessMessage_140882C50, ProcessMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address EnemyHealth::ProcessMessage_140882C50; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x939270 Obj939270::Function939270
// CI hash: 0x939270 ?Function939270@Obj939270@@QEAA_NPEAUDataA939270@@@Z
// Adapted bodies: none.
#include "Obj939270.h"

bool Obj939270::Function939270(DataA939270* a_arg1)
{
    if (a_arg1 != nullptr && a_arg1->unk10 != nullptr && a_arg1->unk10->unk10 == 8)
    {
        Callee9390e0(this, a_arg1->unk10);
        return true;
    }
    return false;
}
