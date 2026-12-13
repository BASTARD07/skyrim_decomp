// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPSysRecycleBoundModifier, RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSPSysRecycleBoundModifier::RegisterStreamables; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xfbf0a0 Objfbf0a0::Functionfbf0a0
// CI hash: 0xfbf0a0 ?Functionfbf0a0@Objfbf0a0@@QEAAI_K@Z
// Adapted bodies: none.
#include "Objfbf0a0.h"

std::uint32_t Objfbf0a0::Functionfbf0a0(std::uint64_t a_arg1)
{
    const auto result = Calleefa1040(this, a_arg1);
    if (result != 0 && unk48 != nullptr)
    {
        unk48->Vfunc1A(a_arg1);
    }
    return result;
}
