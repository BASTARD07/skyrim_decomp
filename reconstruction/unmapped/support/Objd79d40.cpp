// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, GFx, Stream, ShutDown: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::GFx::Stream::ShutDown; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd79d40 Objd79d40::Functiond79d40
// CI hash: 0xd79d40 ?Functiond79d40@Objd79d40@@QEAAIXZ
// Adapted bodies: none.
#include "Objd79d40.h"

std::uint32_t Objd79d40::Functiond79d40()
{
    Calleecfe280(&unk30);
    if (unk20 != nullptr)
    {
        Calleecf3250(unk20);
    }
    unk20 = 0;
    unk08 = 0;
    unk10 = 0;
    return 0;
}
