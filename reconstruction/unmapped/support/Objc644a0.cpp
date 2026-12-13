// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldNative, sub_140B88400, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkDataWorldNative::sub_140B88400; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc644a0 Objc644a0::Functionc644a0
// CI hash: 0xc644a0 ?Functionc644a0@Objc644a0@@QEAA_K_K0@Z
// Adapted bodies: none.
#include "Objc644a0.h"

std::uint64_t Objc644a0::Functionc644a0(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    PtrAc644a0* const result1 = g_unkc644a0_1(g_unkc644a0_0);
    PtrBc644a0* const result2 = result1->unk58->Vfunc01(0x28);
    result2->unk08 = 0x28;
    const auto result3 = Calleec64670(result2, a_arg2, this);
    Calleec5a8f0(a_arg1, result3);
    return a_arg1;
}
