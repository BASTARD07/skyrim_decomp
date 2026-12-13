// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiMultiTargetTransformController, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiMultiTargetTransformController::CopyMembers; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xf5d710 Objf5d710::Functionf5d710
// CI hash: 0xf5d710 ?Functionf5d710@Objf5d710@@QEAAXPEAUDataAf5d710@@_K@Z
// Adapted bodies: none.
#include "Objf5d710.h"

void Objf5d710::Functionf5d710(DataAf5d710* a_arg1, std::uint64_t a_arg2)
{
    Calleef5f7e0(this, a_arg1, a_arg2);
    Calleef5e550(a_arg1, unk58);
    for (std::uint16_t i = 0; i < unk58; ++i)
    {
        Calleef67e90(&unk48[i], &a_arg1->unk48[i], a_arg2);
    }
}
