// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__bhkLifoAllocator, getAllocatedSize_140DF9740, anonymous, namespace, bhkLifoAllocator, getAllocatedSize: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__bhkLifoAllocator::getAllocatedSize_140DF9740; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10a0c70 Obj10a0c70::Function10a0c70
// CI hash: 0x10a0c70 ?Function10a0c70@Obj10a0c70@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj10a0c70.h"

void Obj10a0c70::Function10a0c70(std::uint64_t a_arg1)
{
    if (g_unk10a0c70_1 != 2)
    {
        Calleecde810(&g_unk10a0c70_0, &g_unk10a0c70_1);
    }
    PtrA10a0c70* const result = Calleecdd7e0(&g_unk10a0c70_0, 0);
    result->Vfunc01(a_arg1);
}
