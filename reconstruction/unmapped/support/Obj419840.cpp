// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SkyStaticFindFunctor, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address SkyStaticFindFunctor::operator; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x419840 Obj419840::Function419840
// CI hash: 0x419840 ?Function419840@Obj419840@@QEAAIPEAUDataA419840@@@Z
// Adapted bodies: none.
#include "Obj419840.h"

std::uint32_t Obj419840::Function419840(DataA419840* a_arg1)
{
    if (a_arg1 != nullptr && a_arg1->unk14 == unk08->unk14)
    {
        unk10 = 1;
        return 0;
    }
    return 1;
}
