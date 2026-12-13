// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Inventory__StatInventoryVisitor, Visit_1401F0010, Inventory, StatInventoryVisitor, Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Inventory__StatInventoryVisitor::Visit_1401F0010; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x242440 Obj242440::Function242440
// CI hash: 0x242440 ?Function242440@Obj242440@@QEAAIPEAUDataA242440@@@Z
// Adapted bodies: none.
#include "Obj242440.h"

std::uint32_t Obj242440::Function242440(DataA242440* a_arg1)
{
    Local242440 local;
    local.unk00 = g_unk242440_0;
    local.unk10 = a_arg1->unk10;
    local.unk08 = a_arg1;
    local.unk14 = 0;
    Callee2411a0(Callee241aa0(), &local);
    return 1;
}
