// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwnedCameraEffectController, SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address OwnedCameraEffectController::SaveGame; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5dc4a0 Obj5dc4a0::Function5dc4a0
// CI hash: 0x5dc4a0 ?Function5dc4a0@Obj5dc4a0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj5dc4a0.h"

void Obj5dc4a0::Function5dc4a0(std::uint64_t a_arg1)
{
    Local5dc4a0 local;
    Callee639f00(a_arg1, &unk30, 1, 1, 0);
    local.unk00 = unk08;
    Callee17ad80(a_arg1, &local, 0);
    Callee639b00(a_arg1, unk10, 0);
    Callee639b00(a_arg1, unk18, 0);
    local.unk00 = unk20;
    Callee17ad80(a_arg1, &local, 0);
}
