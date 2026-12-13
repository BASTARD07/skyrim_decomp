// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, BufferedFile, ChangeSize: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::BufferedFile::ChangeSize; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe15950 Obje15950::Functione15950
// CI hash: 0xe15950 ?Functione15950@Obje15950@@QEAAXI@Z
// Adapted bodies: none.
#include "Obje15950.h"

void Obje15950::Functione15950(std::uint32_t a_arg1)
{
    Calleee15b00();
    unk10->Vfunc10(a_arg1);
}
