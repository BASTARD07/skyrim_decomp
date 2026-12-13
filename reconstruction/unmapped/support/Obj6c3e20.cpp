// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, QualifyAsCurrentPackage, VisitPackage, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::QualifyAsCurrentPackage::VisitPackage; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x6c3e20 Obj6c3e20::Function6c3e20
// CI hash: 0x6c3e20 ?Function6c3e20@Obj6c3e20@@QEAAI_K@Z
// Adapted bodies: none.
#include "Obj6c3e20.h"

std::uint32_t Obj6c3e20::Function6c3e20(std::uint64_t a_arg1)
{
    if (a_arg1 != 0)
    {
        const auto result = Callee49d800(a_arg1, unk08);
        if (result != 0)
        {
            unk10 = a_arg1;
            return 0;
        }
        return 1;
    }
    return 1;
}
