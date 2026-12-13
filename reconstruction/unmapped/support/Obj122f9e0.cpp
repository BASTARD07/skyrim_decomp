// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementPathManagerAgentAvoidBox, Func11_141119950, Func11: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementPathManagerAgentAvoidBox::Func11_141119950; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x122f9e0 Obj122f9e0::Function122f9e0
// CI hash: 0x122f9e0 ?Function122f9e0@Obj122f9e0@@QEAAXPEAUDataA122f9e0@@@Z
// Adapted bodies: none.
#include "Obj122f9e0.h"

void Obj122f9e0::Function122f9e0(DataA122f9e0* a_arg1)
{
    a_arg1->Vfunc04(unk30);
    a_arg1->Vfunc01(unk34);
    Callee1251d50(&unk38, a_arg1);
    a_arg1->Vfunc0A(unkA8);
    if (unk98 != nullptr)
    {
        const auto result5 = unk98->Vfunc01();
        a_arg1->Vfunc04(result5);
        unk98->Vfunc03(a_arg1);
        if (unkA0 != nullptr)
        {
            const auto result8 = unkA0->Vfunc01();
            a_arg1->Vfunc04(result8);
            unkA0->Vfunc04(a_arg1);
            return;
        }
        a_arg1->Vfunc04(0);
        return;
    }
    a_arg1->Vfunc04(0);
    if (unkA0 != nullptr)
    {
        const auto result11 = unkA0->Vfunc01();
        a_arg1->Vfunc04(result11);
        unkA0->Vfunc04(a_arg1);
        return;
    }
    a_arg1->Vfunc04(0);
}
