// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatInventoryItemRanged, sub_14077E940, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatInventoryItemRanged::sub_14077E940; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x82db20 Obj82db20::Function82db20
// CI hash: 0x82db20 ?Function82db20@Obj82db20@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj82db20.h"

void Obj82db20::Function82db20(std::uint64_t a_arg1)
{
    Callee82cf00(this, a_arg1);
    Callee639b00(a_arg1, unk30, 0);
    Callee639f00(a_arg1, &unk38, 4, 4, 0);
    Callee639f00(a_arg1, &unk3C, 4, 4, 0);
}
