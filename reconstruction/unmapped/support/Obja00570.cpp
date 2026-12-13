// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__Actor, GetActorValueMax_14094AB00, papyrus, Actor, GetActorValueMax: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__Actor::GetActorValueMax_14094AB00; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa00570 Obja00570::Functiona00570
// CI hash: 0xa00570 ?Functiona00570@Obja00570@@QEAAMIPEAUDataBa00570@@PEAUDataCa00570@@@Z
// Adapted bodies: none.
#include "Obja00570.h"

float Obja00570::Functiona00570(std::uint32_t a_arg1, DataBa00570* a_arg2, DataCa00570* a_arg3)
{
    const auto result1 = Callee443320(a_arg3->unk00);
    if (result1 == 0xA4)
    {
        Calleea0e650(a_arg3->unk00, &g_unka00570_0, this, a_arg1);
        return 0.0f;
    }
    const auto result3 = a_arg2->unkB8.Vfunc02(result1);
    const auto result4 = Callee6c5440(a_arg2, 1, result1);
    return result4 + result3;
}
