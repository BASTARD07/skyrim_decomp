// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectListItem, sub_1403EF080, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ObjectListItem::sub_1403EF080; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x451110 Obj451110::Function451110
// CI hash: 0x451110 ?Function451110@Obj451110@@QEAA_NPEAXPEAUDataB451110@@@Z
// Adapted bodies: none.
#include "Obj451110.h"

bool Obj451110::Function451110(void* a_arg1, DataB451110* a_arg2)
{
    const auto saved = a_arg2->unk40;
    const auto result = Vfunc05();
    return saved == result;
}
