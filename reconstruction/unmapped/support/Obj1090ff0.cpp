// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, bhkConstraintDisabler, Func2, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::bhkConstraintDisabler::Func2; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1090ff0 Obj1090ff0::Function1090ff0
// CI hash: 0x1090ff0 ?Function1090ff0@Obj1090ff0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj1090ff0.h"

void Obj1090ff0::Function1090ff0(std::uint64_t a_arg1)
{
    if (a_arg1 != 0)
    {
        Calleeb64290(a_arg1, 0);
        Calleeb63bc0(a_arg1, this);
    }
}
