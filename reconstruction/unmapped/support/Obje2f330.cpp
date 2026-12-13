// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, GFx, FontLib, FontResult, SetResult: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::GFx::FontLib::FontResult::SetResult; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe2f330 Obje2f330::Functione2f330
// CI hash: 0xe2f330 ?Functione2f330@Obje2f330@@QEAAXPEAX0@Z
// Adapted bodies: none.
#include "Obje2f330.h"

void Obje2f330::Functione2f330(void* a_arg1, void* a_arg2)
{
    if (a_arg1 != nullptr)
    {
        Calleed077d0(a_arg1);
    }
    if (a_arg2 != nullptr)
    {
        Calleed077d0(a_arg2);
    }
    if (unk00 != nullptr)
    {
        Calleed07fb0(unk00);
    }
    if (unk08 != nullptr)
    {
        Calleed07fb0(unk08);
    }
    unk00 = a_arg1;
    unk08 = a_arg2;
}
