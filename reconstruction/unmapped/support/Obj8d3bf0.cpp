// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorDistract, SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatBehaviorDistract::SaveGame; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8d3bf0 Obj8d3bf0::Function8d3bf0
// CI hash: 0x8d3bf0 ?Function8d3bf0@Obj8d3bf0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj8d3bf0.h"

void Obj8d3bf0::Function8d3bf0(std::uint64_t a_arg1)
{
    Callee854fa0(a_arg1, unk00);
    Callee854fa0(a_arg1, unk08);
    Callee854fa0(a_arg1, unk10);
    Callee736e90(&unk18, a_arg1);
}
