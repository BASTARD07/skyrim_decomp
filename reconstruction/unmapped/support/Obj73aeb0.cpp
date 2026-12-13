// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__GetClothingValueVisitor, Visit_1406945B0, anonymous, namespace, GetClothingValueVisitor, Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__GetClothingValueVisitor::Visit_1406945B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x73aeb0 Obj73aeb0::Function73aeb0
// CI hash: 0x73aeb0 ?Function73aeb0@Obj73aeb0@@QEAAIPEAUDataA73aeb0@@@Z
// Adapted bodies: none.
#include "Obj73aeb0.h"

std::uint32_t Obj73aeb0::Function73aeb0(DataA73aeb0* a_arg1)
{
    if (a_arg1->unk00 != nullptr && a_arg1->unk00->unk1A == 0x1A)
    {
        const auto result = Callee228940(a_arg1);
        unk08 = ((result * unk0C) + unk10) + unk08;
    }
    return 1;
}
