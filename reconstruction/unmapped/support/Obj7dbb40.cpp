// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkErrStream, Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkErrStream::Func3; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7dbb40 Obj7dbb40::Function7dbb40
// CI hash: 0x7dbb40 ?Function7dbb40@Obj7dbb40@@QEAAMPEAUDataA7dbb40@@@Z
// Adapted bodies: none.
#include "Obj7dbb40.h"

float Obj7dbb40::Function7dbb40(DataA7dbb40* a_arg1)
{
    Local7dbb40 local;
    local.unk00 = 0.0f;
    local.unk04 = 0.0f;
    local.unk08 = 0.0f;
    Callee8f89b0(g_unk7dbb40_0, &local);
    a_arg1->unk00 = local.unk00;
    a_arg1->unk08 = local.unk08;
    a_arg1->unk04 = local.unk04;
    a_arg1->unk0C = 0;
    return local.unk08;
}
