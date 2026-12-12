// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterController, sub_140DBF3F0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCharacterController::sub_140DBF3F0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1064ae0 Obj1064ae0::Function1064ae0
// CI hash: 0x1064ae0 ?Function1064ae0@Obj1064ae0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj1064ae0.h"

void Obj1064ae0::Function1064ae0(std::uint64_t a_arg1)
{
    const auto result = Vfunc10();
    Callee10481e0(result, a_arg1, 0);
    if (unk270 != nullptr)
    {
        Callee1047f70(unk270, a_arg1, 0);
    }
}
