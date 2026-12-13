// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBinaryTagfileReader, sub_140B8C380, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkBinaryTagfileReader::sub_140B8C380; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc68420 Objc68420::Functionc68420
// CI hash: 0xc68420 ?Functionc68420@Objc68420@@QEAA_K_K00@Z
// Adapted bodies: none.
#include "Objc68420.h"

std::uint64_t Objc68420::Functionc68420(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    Localc68420 local;
    Calleec689d0(&local, a_arg2, a_arg3);
    Calleec6a190(&local, a_arg1);
    Calleec68b90(&local);
    return a_arg1;
}
