// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScript, Internal, ScriptFunction, GetStackFrameSize: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSScript::Internal::ScriptFunction::GetStackFrameSize; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x14e53d0 Obj14e53d0::Function14e53d0
// CI hash: 0x14e53d0 ?Function14e53d0@Obj14e53d0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj14e53d0.h"

std::uint32_t Obj14e53d0::Function14e53d0()
{
    const auto saved = unk3A - unk38;
    const auto result = Vfunc05();
    return result + saved;
}
