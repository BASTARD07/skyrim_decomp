// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSiStateTaggingGenerator, sub_140AD7140, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSiStateTaggingGenerator::sub_140AD7140; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbb5730 Objbb5730::Functionbb5730
// CI hash: 0xbb5730 ?Functionbb5730@Objbb5730@@QEAA_N_K0@Z
// Adapted bodies: none.
#include "Objbb5730.h"

bool Objbb5730::Functionbb5730(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    if (unk50 == 0)
    {
        Calleeaa77f0(a_arg1, &g_unkbb5730_0, a_arg2);
    }
    const auto result = Calleeaa7850(a_arg1);
    return result == 0;
}
