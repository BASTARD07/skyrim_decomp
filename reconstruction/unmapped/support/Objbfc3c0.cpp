// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaMirroredSkeleton, sub_140B1D5F0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkaMirroredSkeleton::sub_140B1D5F0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbfc3c0 Objbfc3c0::Functionbfc3c0
// CI hash: 0xbfc3c0 ?Functionbfc3c0@Objbfc3c0@@QEAAX_KM0@Z
// Adapted bodies: none.
#include "Objbfc3c0.h"

void Objbfc3c0::Functionbfc3c0(std::uint64_t a_arg1, float a_arg2, std::uint64_t a_arg3)
{
    PtrAbfc3c0* const result = Calleea9f100(a_arg3);
    Calleebfc410(this, a_arg1, a_arg2, result->unk00);
}
