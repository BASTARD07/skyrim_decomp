// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameScript, Store, GetSize: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GameScript::Store::GetSize; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9cee30 Obj9cee30::Function9cee30
// CI hash: 0x9cee30 ?Function9cee30@Obj9cee30@@QEAAIXZ
// Adapted bodies: none.
#include "Obj9cee30.h"

std::uint32_t Obj9cee30::Function9cee30()
{
    const auto result1 = Vfunc09();
    if (result1 != 0)
    {
        const auto result2 = Vfunc0A();
        if (result2 != 0)
        {
            return unk28->unk08;
        }
        return 0;
    }
    return 0;
}
