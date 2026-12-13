// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EnemyHealth, RegisterHUDComponent_140882C90, RegisterHUDComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address EnemyHealth::RegisterHUDComponent_140882C90; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9392b0 Obj9392b0::Function9392b0
// CI hash: 0x9392b0 ?Function9392b0@Obj9392b0@@QEAAXPEAUDataA9392b0@@@Z
// Adapted bodies: none.
#include "Obj9392b0.h"

void Obj9392b0::Function9392b0(DataA9392b0* a_arg1)
{
    Callee5759c0(&unk10, a_arg1->unk28);
    Callee5759c0(&unk38, &a_arg1->unk28->unk48);
    Callee5759c0(&unk50, &a_arg1->unk28->unk90);
    Callee5759c0(&unk68, &a_arg1->unk28->unkA8);
}
