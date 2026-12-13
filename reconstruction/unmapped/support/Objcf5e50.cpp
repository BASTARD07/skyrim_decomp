// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxValue, ObjectInterface, GotoAndPlay: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GFxValue::ObjectInterface::GotoAndPlay; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xcf5e50 Objcf5e50::Functioncf5e50
// CI hash: 0xcf5e50 ?Functioncf5e50@Objcf5e50@@QEAA_N_K0E@Z
// Adapted bodies: none.
#include "Objcf5e50.h"

bool Objcf5e50::Functioncf5e50(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint8_t a_arg3)
{
    Localcf5e50 local;
    PtrAcf5e50* const result1 = Calleed37030(a_arg1, unk00);
    if (result1 != nullptr)
    {
        const auto result2 = result1->unk98.Vfunc02();
        if (result2 == 2)
        {
            const auto result3 = result1->Vfunc50(a_arg2, &local, 1);
            if (result3 != 0)
            {
                result1->Vfunc51(local.unk00);
                result1->Vfunc52(a_arg3);
                return true;
            }
            return false;
        }
        return false;
    }
    return false;
}
