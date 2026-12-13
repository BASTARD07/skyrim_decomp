// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, GFx, FontLib, FontResult: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::GFx::FontLib::FontResult::~FontResult; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe2e920 Obje2e920::Functione2e920
// CI hash: 0xe2e920 ?Functione2e920@Obje2e920@@QEAAXXZ
// Adapted bodies: none.
#include "Obje2e920.h"

void Obje2e920::Functione2e920()
{
    if (unk00 != nullptr)
    {
        Calleed07fb0(unk00);
    }
    if (unk08 != nullptr)
    {
        Calleed07fb0(unk08);
        return;
    }
}
