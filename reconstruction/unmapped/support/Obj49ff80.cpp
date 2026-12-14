// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CustomUtils, HasForceGreetVisitor, VisitProcedure: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CustomUtils::HasForceGreetVisitor::VisitProcedure; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x49ff80 Obj49ff80::Function49ff80
// CI hash: 0x49ff80 ?Function49ff80@Obj49ff80@@QEAAXPEAUDataA49ff80@@@Z
// Adapted bodies: none.
#include "Obj49ff80.h"

void Obj49ff80::Function49ff80(DataA49ff80* a_arg1)
{
    const auto result = a_arg1->Vfunc1A();
    unk08 = result;
}
