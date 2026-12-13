// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathingRequest, Func3_1410B9BF0, Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSPathingRequest::Func3_1410B9BF0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11cbce0 Obj11cbce0::Function11cbce0
// CI hash: 0x11cbce0 ?Function11cbce0@Obj11cbce0@@QEAAXPEAUDataA11cbce0@@@Z
// Adapted bodies: none.
#include "Obj11cbce0.h"

void Obj11cbce0::Function11cbce0(DataA11cbce0* a_arg1)
{
    Callee1244820(&unk10, a_arg1);
    Callee11cb460(&unk48, a_arg1);
    Callee1244990(&unk98, a_arg1);
    Callee1244c40(&unkB0, a_arg1);
    Callee1244890(&unkC0, a_arg1);
    if (unkF8 != nullptr)
    {
        const auto result = unkF8->Vfunc06();
        a_arg1->Vfunc04(result);
        unkF8->Vfunc07(a_arg1);
        Callee12450e0(&unkD8, a_arg1);
        return;
    }
    a_arg1->Vfunc04(0);
    Callee12450e0(&unkD8, a_arg1);
}
