// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatArea, Func4: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatArea::Func4; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x80e750 Obj80e750::Function80e750
// CI hash: 0x80e750 ?Function80e750@Obj80e750@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj80e750.h"

void Obj80e750::Function80e750(std::uint64_t a_arg1)
{
    Callee854f80();
    Callee639b00(a_arg1, unk18, 0);
    Callee639f00(a_arg1, &unk28, 4, 4, 0);
    Callee639f00(a_arg1, &unk2C, 1, 1, 0);
    Callee639f00(a_arg1, &unk2D, 1, 1, 0);
    Callee736e90(&unk20, a_arg1);
}
