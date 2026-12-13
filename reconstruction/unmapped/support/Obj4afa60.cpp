// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTempEffectParticle, sub_14044C670, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSTempEffectParticle::sub_14044C670; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4afa60 Obj4afa60::Function4afa60
// CI hash: 0x4afa60 ?Function4afa60@Obj4afa60@@QEAAXXZ
// Adapted bodies: none.
#include "Obj4afa60.h"

void Obj4afa60::Function4afa60()
{
    const auto result1 = Calleecc9730(&unkD0);
    if (result1 != 0)
    {
        Calleecc96a0(&unkD0);
        const auto result3 = Calleecc9730(&unkD0);
        if (result3 != 0)
        {
            Calleecc9dd0(&unkD0);
        }
        const auto result5 = Calleecc9730(&unkDC);
        if (result5 != 0)
        {
            Calleecc96a0(&unkDC);
            const auto result7 = Calleecc9730(&unkDC);
            if (result7 != 0)
            {
                Calleecc9dd0(&unkDC);
            }
        }
        return;
    }
    const auto result9 = Calleecc9730(&unkDC);
    if (result9 != 0)
    {
        Calleecc96a0(&unkDC);
        const auto result11 = Calleecc9730(&unkDC);
        if (result11 != 0)
        {
            Calleecc9dd0(&unkDC);
        }
    }
}
