// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AnimationSystemUtils, GetMotionStateFunctor, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AnimationSystemUtils::GetMotionStateFunctor::operator; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x549320 Obj549320::Function549320
// CI hash: 0x549320 ?Function549320@Obj549320@@QEAAXPEAUDataA549320@@@Z
// Adapted bodies: none.
#include "Obj549320.h"

void Obj549320::Function549320(DataA549320* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        const auto result = Calleebd0560(a_arg1->unk00, unk00);
        unk08 = result;
    }
}
