// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectSPG, SaveGame_1404516D0, SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSTempEffectSPG::SaveGame_1404516D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4b5110 Obj4b5110::Function4b5110
// CI hash: 0x4b5110 ?Function4b5110@Obj4b5110@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj4b5110.h"

void Obj4b5110::Function4b5110(std::uint64_t a_arg1)
{
    Callee4a9940(this, a_arg1);
    Callee639b00(a_arg1, unk30, 0);
    Callee639f00(a_arg1, &unk40, 4, 4, 0);
    Callee639f00(a_arg1, &unk44, 4, 4, 0);
    Callee639f00(a_arg1, &unk48, 1, 1, 0);
}
