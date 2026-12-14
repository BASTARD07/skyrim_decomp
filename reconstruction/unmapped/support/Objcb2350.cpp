// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaNURBS, Point, Dist: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkaNURBS::Point::Dist; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xcb2350 Objcb2350::Functioncb2350
// CI hash: 0xcb2350 ?Functioncb2350@Objcb2350@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objcb2350.h"

void Objcb2350::Functioncb2350(std::uint64_t a_arg1)
{
    Localcb2350 local;
    const auto result = Calleecb1fc0(this, &local, a_arg1);
    Calleecb20b0(result);
}
