// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, Text, DocView, SetTextFormat: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::Render::Text::DocView::SetTextFormat; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe50030 Obje50030::Functione50030
// CI hash: 0xe50030 ?Functione50030@Obje50030@@QEAAXXZ
// Adapted bodies: none.
#include "Obje50030.h"

void Obje50030::Functione50030()
{
    unk1C8 &= ~0x10;
    Calleee45f60(unk10);
    Vfunc01(1);
}
