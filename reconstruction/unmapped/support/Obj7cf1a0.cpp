// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DisableCharacterPitchHandler, executeHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address DisableCharacterPitchHandler::executeHandler; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7cf1a0 Obj7cf1a0::Function7cf1a0
// CI hash: 0x7cf1a0 ?Function7cf1a0@Obj7cf1a0@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj7cf1a0.h"

bool Obj7cf1a0::Function7cf1a0(std::uint64_t a_arg1)
{
    PtrA7cf1a0* const result = Callee675310(a_arg1);
    if (result != 0)
    {
        result->unk218 &= ~0x2000000u;
        result->unk24C = 0;
    }
    return true;
}
