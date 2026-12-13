// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CustomActorPackageData, Func8_14070DF20, Func8: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CustomActorPackageData::Func8_14070DF20; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7b8bd0 Obj7b8bd0::Function7b8bd0
// CI hash: 0x7b8bd0 ?Function7b8bd0@Obj7b8bd0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj7b8bd0.h"

void Obj7b8bd0::Function7b8bd0(std::uint64_t a_arg1)
{
    if (a_arg1 != 0)
    {
        PtrA7b8bd0* const result = Callee499c10(a_arg1);
        if (result != nullptr)
        {
            Callee44ba30(&unk08, &result->unk08);
        }
    }
}
