// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemFile, CopyFileA: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSystemFile::CopyFileA; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xec0280 Objec0280::Functionec0280
// CI hash: 0xec0280 ?Functionec0280@Objec0280@@QEAAI_KE@Z
// Adapted bodies: none.
#include "Objec0280.h"

std::uint32_t Objec0280::Functionec0280(std::uint64_t a_arg1, std::uint8_t a_arg2)
{
    const auto result = g_unkec0280_0(this, a_arg1, a_arg2);
    return result != 0 ? 0 : 7;
}
