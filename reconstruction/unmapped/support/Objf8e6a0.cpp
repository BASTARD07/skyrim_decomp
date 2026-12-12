// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBezPosKey, SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiBezPosKey::SaveBinary; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xf8e6a0 Objf8e6a0::Functionf8e6a0
// CI hash: 0xf8e6a0 ?Functionf8e6a0@Objf8e6a0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objf8e6a0.h"

void Objf8e6a0::Functionf8e6a0(std::uint64_t a_arg1)
{
    Calleef6fd10();
    Calleeedc070(a_arg1 + 0x10, this);
    Calleeedc070(a_arg1 + 0x1C, this);
}
