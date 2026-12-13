// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _get4BytesLe, get4BytesLe: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address _get4BytesLe; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xea3ac0 Objea3ac0::Functionea3ac0
// CI hash: 0xea3ac0 ?Functionea3ac0@Objea3ac0@@QEBAIXZ
// Adapted bodies: none.
#include "Objea3ac0.h"

std::uint32_t Objea3ac0::Functionea3ac0() const
{
    return (((((unk03 << 8) | unk02) << 8) | unk01) << 8) | unk00;
}
