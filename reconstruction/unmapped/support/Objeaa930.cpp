// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, FILEFile, IsWritable: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::FILEFile::IsWritable; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xeaa930 Objeaa930::Functioneaa930
// CI hash: 0xeaa930 ?Functioneaa930@Objeaa930@@QEAA_NXZ
// Adapted bodies: none.
#include "Objeaa930.h"

bool Objeaa930::Functioneaa930()
{
    const auto result = Vfunc02();
    if (result != 0 && (unk28 & 2) != 0)
    {
        return true;
    }
    return false;
}
