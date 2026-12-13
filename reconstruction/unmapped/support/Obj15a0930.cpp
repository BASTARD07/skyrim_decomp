// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrowProjectile, QCanUpdateSync: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ArrowProjectile::QCanUpdateSync; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x15a0930 Obj15a0930::Function15a0930
// CI hash: 0x15a0930 ?Function15a0930@Obj15a0930@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj15a0930.h"

bool Obj15a0930::Function15a0930(std::uint64_t a_arg1)
{
    Local15a0930 local;
    if (unk48 != nullptr)
    {
        const auto result1 = g_unk15a0930_0(unk48, a_arg1, 0);
        if (result1 != 0)
        {
            const auto result2 = Callee10cbc0(&local, &unk08);
            Callee159f770(7, result2);
            Vfunc0A();
            return false;
        }
        return true;
    }
    return false;
}
