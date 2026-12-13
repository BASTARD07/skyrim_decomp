// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbComputeDirectionModifier, modify: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbComputeDirectionModifier::modify; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb06ad0 Objb06ad0::Functionb06ad0
// CI hash: 0xb06ad0 ?Functionb06ad0@Objb06ad0@@QEAAXPEAUDataAb06ad0@@_K@Z
// Adapted bodies: none.
#include "Objb06ad0.h"

void Objb06ad0::Functionb06ad0(DataAb06ad0* a_arg1, std::uint64_t a_arg2)
{
    Calleeb27250(&a_arg1->unk00->unk50->unk40->unk30, &a_arg1->unk00->unk50->unk40->unk40, &a_arg1->unk00->unk50->unk40->unk50, a_arg2, this);
}
