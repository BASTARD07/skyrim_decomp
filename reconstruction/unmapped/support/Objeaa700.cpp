// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, FILEFile, Flush: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::FILEFile::Flush; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xeaa700 Objeaa700::Functioneaa700
// CI hash: 0xeaa700 ?Functioneaa700@Objeaa700@@QEAA_NXZ
// Adapted bodies: none.
#include "Objeaa700.h"

bool Objeaa700::Functioneaa700()
{
    const auto result = Callee15a99a8(unk20);
    return result == 0;
}
