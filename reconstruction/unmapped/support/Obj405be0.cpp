// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkRigidBody, sub_1403A62D0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkRigidBody::sub_1403A62D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x405be0 Obj405be0::Function405be0
// CI hash: 0x405be0 ?Function405be0@Obj405be0@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Obj405be0.h"

void Obj405be0::Function405be0(Obj405be0* a_arg0)
{
    if (a_arg0 != nullptr)
    {
        const auto result = Callee1047ea0(a_arg0->unk10, 0x4CB2F);
        if (result != 0)
        {
            Callee1047ee0(a_arg0->unk10, 0x4CB2F);
            if (a_arg0->unk10 != nullptr)
            {
                Calleeb4af40(a_arg0->unk10, g_unk405be0_0);
            }
        }
    }
}
