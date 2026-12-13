// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventOnFalseToTrueModifier, isValid: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSEventOnFalseToTrueModifier::isValid; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbb7d20 Objbb7d20::Functionbb7d20
// CI hash: 0xbb7d20 ?Functionbb7d20@Objbb7d20@@QEAA_N_K0@Z
// Adapted bodies: none.
#include "Objbb7d20.h"

bool Objbb7d20::Functionbb7d20(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    if (unk58 == 0xFFFFFFFF && unk70 == 0xFFFFFFFF && unk88 == 0xFFFFFFFF)
    {
        Calleeaa77f0(a_arg1, &g_unkbb7d20_0, a_arg2);
    }
    const auto result = Calleeaa7850(a_arg1);
    return result == 0;
}
