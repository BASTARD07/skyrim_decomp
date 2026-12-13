// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, BufferedFile: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::BufferedFile::~BufferedFile; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe15790 Obje15790::Functione15790
// CI hash: 0xe15790 ?Functione15790@Obje15790@@QEAAXXZ
// Adapted bodies: none.
#include "Obje15790.h"

void Obje15790::Functione15790()
{
    unk00 = &g_unke15790_0;
    if (unk10 != nullptr)
    {
        Calleee15b00(this);
    }
    if (unk18 != nullptr)
    {
        g_unke15790_1->Vfunc0C(unk18);
    }
    if (unk10 != nullptr)
    {
        Calleecf3250(unk10);
    }
    Calleecf3100(this);
}
