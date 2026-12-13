// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureBase, ParameterArray, SetParamByUID: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSProcedureBase::ParameterArray::SetParamByUID; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x45c600 Obj45c600::Function45c600
// CI hash: 0x45c600 ?Function45c600@Obj45c600@@QEAAPEAUPtrA45c600@@IE@Z
// Adapted bodies: none.
#include "Obj45c600.h"

PtrA45c600* Obj45c600::Function45c600(std::uint32_t a_arg1, std::uint8_t a_arg2)
{
    if (unk10 <= a_arg1)
    {
        Callee45d540(this, a_arg1 + 1);
    }
    const auto value = unk00;
    unk00[a_arg1].unk00 = a_arg2;
    return value;
}
