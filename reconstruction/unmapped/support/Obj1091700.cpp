// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkConstraint, RegisterStreamables_140DE9BD0, RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkConstraint::RegisterStreamables_140DE9BD0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1091700 Obj1091700::Function1091700
// CI hash: 0x1091700 ?Function1091700@Obj1091700@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj1091700.h"

void Obj1091700::Function1091700(std::uint64_t a_arg1)
{
    PtrA1091700* const result = Vfunc35();
    if (result != 0)
    {
        if (result->unk18 != nullptr)
        {
            result->unk18->Vfunc1A(a_arg1);
        }
    }
    Callee10827c0(this, a_arg1);
}
