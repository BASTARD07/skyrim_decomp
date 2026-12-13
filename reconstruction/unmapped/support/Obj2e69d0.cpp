// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, sub_14028C7E0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TESObjectREFR::sub_14028C7E0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x2e69d0 Obj2e69d0::Function2e69d0
// CI hash: 0x2e69d0 ?Function2e69d0@Obj2e69d0@@QEAAX_K0I@Z
// Adapted bodies: none.
#include "Obj2e69d0.h"

void Obj2e69d0::Function2e69d0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint32_t a_arg3)
{
    const auto result = Callee22b2e0(this);
    if (result != 0)
    {
        Callee22d340(result, a_arg1, a_arg2, a_arg3);
        Callee23c380(result);
        Callee23c660(result);
        Callee232ac0(result);
    }
}
