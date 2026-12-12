// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysColliderManager, ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiPSysColliderManager::ProcessClone; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xfa9ff0 Objfa9ff0::Functionfa9ff0
// CI hash: 0xfa9ff0 ?Functionfa9ff0@Objfa9ff0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objfa9ff0.h"

void Objfa9ff0::Functionfa9ff0(std::uint64_t a_arg1)
{
    Calleefa11d0();
    if (unk30 != nullptr)
    {
        unk30->Vfunc1D(a_arg1);
    }
}
