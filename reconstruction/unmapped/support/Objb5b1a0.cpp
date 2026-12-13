// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpWorld, sub_140A7C8E0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpWorld::sub_140A7C8E0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb5b1a0 Objb5b1a0::Functionb5b1a0
// CI hash: 0xb5b1a0 ?Functionb5b1a0@Objb5b1a0@@QEAAIXZ
// Adapted bodies: none.
#include "Objb5b1a0.h"

// CrashLogger's prototype returns void; this function keeps the virtual call's 32-bit result across the
// second call and returns it, so the return type follows the code.
std::uint32_t Objb5b1a0::Functionb5b1a0()
{
    Calleeb58b50();
    const auto result = unk10->Vfunc05();
    Calleeb58b80();
    return result;
}
