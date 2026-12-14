// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryRouter, easyAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkMemoryRouter::easyAlloc; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaa3a10 Objaa3a10::Functionaa3a10
// CI hash: 0xaa3a10 ?Functionaa3a10@Objaa3a10@@QEAAPEAUMember0_aa3a10@@I@Z
// Adapted bodies: none.
#include "Objaa3a10.h"

Member0_aa3a10* Objaa3a10::Functionaa3a10(std::uint32_t a_arg1)
{
    PtrAaa3a10* const result = Vfunc01(a_arg1 + 0x10);
    result->unk00 = this;
    result->unk08 = a_arg1;
    return &result->unk10;
}
