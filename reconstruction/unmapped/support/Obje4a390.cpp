// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, Text, DocView, ForceReformat: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::Render::Text::DocView::ForceReformat; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe4a390 Obje4a390::Functione4a390
// CI hash: 0xe4a390 ?Functione4a390@Obje4a390@@QEAA_NXZ
// Adapted bodies: none.
#include "Obje4a390.h"

bool Obje4a390::Functione4a390()
{
    if ((unk1C8 & 3) != 0)
    {
        Calleee4b740();
        unk1C8 &= ~3;
        return true;
    }
    return false;
}
