// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, GFx, LoadProcess, OnAbandon: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::GFx::LoadProcess::OnAbandon; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xdf9650 Objdf9650::Functiondf9650
// CI hash: 0xdf9650 ?Functiondf9650@Objdf9650@@QEAAXE@Z
// Adapted bodies: none.
#include "Objdf9650.h"

void Objdf9650::Functiondf9650(std::uint8_t a_arg1)
{
    if (a_arg1 != 0)
    {
        Calleed817f0(unk38);
    }
    if (unk30 != nullptr)
    {
        if (a_arg1 == 0)
        {
            if (unk30->unk38 != nullptr)
            {
                Calleed82720(unk30->unk38, 3);
            }
        }
    }
}
