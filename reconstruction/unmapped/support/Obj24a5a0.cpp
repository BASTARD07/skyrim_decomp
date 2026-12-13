// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MiscStatManager__FindStatByCRC, Func0_1401F7D10, MiscStatManager, FindStatByCRC, Func0: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MiscStatManager__FindStatByCRC::Func0_1401F7D10; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x24a5a0 Obj24a5a0::Function24a5a0
// CI hash: 0x24a5a0 ?Function24a5a0@Obj24a5a0@@QEAAIPEAUDataA24a5a0@@@Z
// Adapted bodies: none.
#include "Obj24a5a0.h"

std::uint32_t Obj24a5a0::Function24a5a0(DataA24a5a0* a_arg1)
{
    Local24a5a0 local;
    local.unk00 = 0;
    Calleece2240(&local, a_arg1->unk00, 0);
    if (local.unk00 == unk10)
    {
        Calleeeb11e0(&unk08, a_arg1);
        return 0;
    }
    return 1;
}
