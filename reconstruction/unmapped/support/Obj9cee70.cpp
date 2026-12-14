// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SkyrimScript, Store, GetFilePointer: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address SkyrimScript::Store::GetFilePointer; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9cee70 Obj9cee70::Function9cee70
// CI hash: 0x9cee70 ?Function9cee70@Obj9cee70@@QEAAIXZ
// Adapted bodies: none.
#include "Obj9cee70.h"

std::uint32_t Obj9cee70::Function9cee70()
{
    const auto result1 = Vfunc09();
    if (result1 != 0)
    {
        const auto result2 = Vfunc0A();
        if (result2 != 0)
        {
            return unk20;
        }
        return 0xFFFFFFFF;
    }
    return 0xFFFFFFFF;
}
