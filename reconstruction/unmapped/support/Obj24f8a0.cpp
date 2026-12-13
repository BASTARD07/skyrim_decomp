// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESRegion, SelectWeather: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TESRegion::SelectWeather; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x24f8a0 Obj24f8a0::Function24f8a0
// CI hash: 0x24f8a0 ?Function24f8a0@Obj24f8a0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj24f8a0.h"

std::uint32_t Obj24f8a0::Function24f8a0()
{
    if (unk20 != nullptr)
    {
        PtrA24f8a0* const result = Callee251400(unk20, 3);
        if (result != nullptr)
        {
            return Callee30a3c0(&result->unk10);
        }
        return 0;
    }
    return 0;
}
