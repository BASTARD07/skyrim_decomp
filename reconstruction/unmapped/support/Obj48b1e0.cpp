// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureTreeOneChildExecState, Func6_1404293B0, Func6: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSProcedureTreeOneChildExecState::Func6_1404293B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x48b1e0 Obj48b1e0::Function48b1e0
// CI hash: 0x48b1e0 ?Function48b1e0@Obj48b1e0@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Obj48b1e0.h"

void Obj48b1e0::Function48b1e0(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    if (unk08 != nullptr)
    {
        PtrA48b1e0* const result = unk08->Vfunc05();
        Callee639b90(a_arg1, result->unk00, 0);
        unk08->Vfunc06(a_arg1, a_arg2);
        return;
    }
    Callee639b90(a_arg1, &g_unk48b1e0_0, 0);
}
