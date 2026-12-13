// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSBoneSwitchGenerator, sub_140AD4FF0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSBoneSwitchGenerator::sub_140AD4FF0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbb35e0 Objbb35e0::Functionbb35e0
// CI hash: 0xbb35e0 ?Functionbb35e0@Objbb35e0@@QEAAXPEAXPEAUDataBbb35e0@@_K@Z
// Adapted bodies: none.
#include "Objbb35e0.h"

void Objbb35e0::Functionbb35e0(void* a_arg1, DataBbb35e0* a_arg2, std::uint64_t a_arg3)
{
    Calleeaeca70(a_arg2->unk00, a_arg3);
    Calleebbd520(this, a_arg2, a_arg3);
}
