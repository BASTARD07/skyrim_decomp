// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Waitable_SingleWaitHandler, Waitable, SingleWaitHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::Waitable_SingleWaitHandler; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd75f20 Objd75f20::Functiond75f20
// CI hash: 0xd75f20 ?Functiond75f20@Objd75f20@@QEAAXXZ
// Adapted bodies: none.
#include "Objd75f20.h"

void Objd75f20::Functiond75f20()
{
    const auto result = unk00->Vfunc01();
    if (result != 0)
    {
        Calleed761f0(unk08);
        return;
    }
}
