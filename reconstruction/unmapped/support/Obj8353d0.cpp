// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatMagicCasterRestore, SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatMagicCasterRestore::SaveGame; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8353d0 Obj8353d0::Function8353d0
// CI hash: 0x8353d0 ?Function8353d0@Obj8353d0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj8353d0.h"

void Obj8353d0::Function8353d0(std::uint64_t a_arg1)
{
    Callee854f80();
    Callee854fa0(a_arg1, unk10);
    Callee736f90(&unk20, a_arg1);
    Callee639f00(a_arg1, &unk24, 4, 4, 0);
    Callee639f00(a_arg1, &unk28, 4, 4, 0);
}
