// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__CompileExpressionFunctor, Func4_140B04740, anonymous, namespace, CompileExpressionFunctor, Func4: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__CompileExpressionFunctor::Func4_140B04740; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbe3900 Objbe3900::Functionbe3900
// CI hash: 0xbe3900 ?Functionbe3900@Objbe3900@@QEAA_N_KPEAUDataBbe3900@@@Z
// Adapted bodies: none.
#include "Objbe3900.h"

bool Objbe3900::Functionbe3900(std::uint64_t a_arg1, DataBbe3900* a_arg2)
{
    const auto result1 = a_arg2->Vfunc01();
    const auto result2 = Calleeade270();
    if (result1 == result2)
    {
        a_arg2->Vfunc0B(a_arg1);
    }
    return true;
}
