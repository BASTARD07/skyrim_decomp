// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpWorld, sub_140A80310, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpWorld::sub_140A80310; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb5e900 Objb5e900::Functionb5e900
// CI hash: 0xb5e900 ?Functionb5e900@Objb5e900@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objb5e900.h"

void Objb5e900::Functionb5e900(std::uint64_t a_arg1)
{
    Calleeb82800();
    Calleeb6a9a0(this, a_arg1);
    Calleeb82160(a_arg1);
}
