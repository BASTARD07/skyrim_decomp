// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemFile, Invalidate: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSystemFile::Invalidate; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xebff00 Objebff00::Functionebff00
// CI hash: 0xebff00 ?Functionebff00@Objebff00@@QEAAXXZ
// Adapted bodies: none.
#include "Objebff00.h"

void Objebff00::Functionebff00()
{
    unk00 = 1;
    Calleeec0990(this);
}
