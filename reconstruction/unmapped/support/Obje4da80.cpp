// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, Text, DocView, GetMaxHScroll: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::Render::Text::DocView::GetMaxHScroll; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe4da80 Obje4da80::Functione4da80
// CI hash: 0xe4da80 ?Functione4da80@Obje4da80@@QEAAXXZ
// Adapted bodies: none.
#include "Obje4da80.h"

void Obje4da80::Functione4da80()
{
    if ((unk1C8 & 3) != 0)
    {
        Calleee4b740();
        unk1C8 &= ~3;
    }
    Calleee4dab0(this);
}
