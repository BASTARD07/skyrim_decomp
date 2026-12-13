// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameFunc__native, IsTalkingActivatorActor_1402DC3C0, GameFunc, native, IsTalkingActivatorActor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GameFunc__native::IsTalkingActivatorActor_1402DC3C0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x3388f0 Obj3388f0::Function3388f0
// CI hash: 0x3388f0 ?Function3388f0@Obj3388f0@@SA_NPEAV1@_KPEAXPEAUDataC3388f0@@@Z
// Adapted bodies: none.
#include "Obj3388f0.h"

bool Obj3388f0::Function3388f0(Obj3388f0* a_arg0, std::uint64_t a_arg1, void* a_arg2, DataC3388f0* a_arg3)
{
    a_arg3->unk00 = 0;
    if (a_arg0 != nullptr && a_arg0->unk40->unk1A == 0x19)
    {
        const auto result = Callee267450(a_arg0->unk40);
        if (result == a_arg1)
        {
            a_arg3->unk00 = 0x3FF0000000000000;
        }
        return true;
    }
    return true;
}
