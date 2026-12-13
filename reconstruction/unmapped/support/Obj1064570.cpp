// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterController, sub_140DBEE70, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCharacterController::sub_140DBEE70; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1064570 Obj1064570::Function1064570
// CI hash: 0x1064570 ?Function1064570@Obj1064570@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj1064570.h"

void Obj1064570::Function1064570(std::uint64_t a_arg1)
{
    const auto result = Vfunc0F();
    if (result != a_arg1)
    {
        if (result != 0)
        {
            if (unk270 != nullptr)
            {
                unk270->Vfunc2A();
            }
        }
        if (a_arg1 != 0)
        {
            if (unk270 != nullptr)
            {
                unk270->Vfunc29(a_arg1);
            }
        }
    }
    Vfunc0E(a_arg1);
}
