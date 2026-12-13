// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AnimationStreamSaveGame, Func1_14072DF20, Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AnimationStreamSaveGame::Func1_14072DF20; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7d9820 Obj7d9820::Function7d9820
// CI hash: 0x7d9820 ?Function7d9820@Obj7d9820@@QEAA_NPEAUDataA7d9820@@@Z
// Adapted bodies: none.
#include "Obj7d9820.h"

bool Obj7d9820::Function7d9820(DataA7d9820* a_arg1)
{
    Callee639f00(unk08, a_arg1, 0x10, 4, 0);
    Callee639f00(unk08, &a_arg1->unk20, 0x10, 4, 0);
    Vfunc02(&a_arg1->unk10);
    return true;
}
