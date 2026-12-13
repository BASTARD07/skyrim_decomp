// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameFunc__native, IsLimbGone_1402DC5F0, GameFunc, native, IsLimbGone: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GameFunc__native::IsLimbGone_1402DC5F0; the placeholder class models only the fields this function touches,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x338b80 Obj338b80::Function338b80
// CI hash: 0x338b80 ?Function338b80@Obj338b80@@SA_NPEAV1@PEAX1PEAUDataC338b80@@@Z
// Adapted bodies: none.
#include "Obj338b80.h"

bool Obj338b80::Function338b80(Obj338b80* a_arg0, void* a_arg1, void* a_arg2, DataC338b80* a_arg3)
{
    a_arg3->unk00 = 0;
    if (a_arg0 != nullptr && (a_arg0->unk1A == 0x3E ? a_arg0 : nullptr) != nullptr)
    {
        const auto result = Callee2ef760();
        if (result != 0)
        {
            a_arg3->unk00 = 0x3FF0000000000000;
        }
        return true;
    }
    return true;
}
