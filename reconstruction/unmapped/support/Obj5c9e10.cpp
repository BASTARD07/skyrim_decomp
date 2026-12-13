// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LockEffect, Func20_14054BF20, Func20: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address LockEffect::Func20_14054BF20; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5c9e10 Obj5c9e10::Function5c9e10
// CI hash: 0x5c9e10 ?Function5c9e10@Obj5c9e10@@QEAAXXZ
// Adapted bodies: none.
#include "Obj5c9e10.h"

void Obj5c9e10::Function5c9e10()
{
    const auto result1 = unk50->Vfunc02();
    if (result1 != 0)
    {
        const auto result2 = unk50->Vfunc03();
        if (result2 == 0)
        {
            PtrA5c9e10* const result3 = Callee301360(result1);
            if (result3 != nullptr && (result3->unk10 & 3) != 2)
            {
                Callee5bb3b0(this, 0);
                return;
            }
            PtrB5c9e10* const result4 = Callee301160(result1);
            const auto result5 = Callee5bb0a0(this);
            result4->unk08 = 0;
            result4->unk10 = 2;
            result4->unk00 = static_cast<std::int32_t>(result5);
            Callee180d30(result4, 1);
            Callee2df840(result1);
        }
    }
}
