// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineCompPoint3Interpolator, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiBSplineCompPoint3Interpolator::CopyMembers; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xf8bba0 Objf8bba0::Functionf8bba0
// CI hash: 0xf8bba0 ?Functionf8bba0@Objf8bba0@@QEAAIPEAUDataAf8bba0@@@Z
// Adapted bodies: none.
#include "Objf8bba0.h"

std::uint32_t Objf8bba0::Functionf8bba0(DataAf8bba0* a_arg1)
{
    Calleef8a7b0();
    a_arg1->unk18 = unk18;
    const auto value = unk1C;
    a_arg1->unk1C = value;
    return value;
}
