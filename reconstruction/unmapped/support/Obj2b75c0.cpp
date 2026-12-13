// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__DecalApplier, Handle_14027BC10, anonymous, namespace, DecalApplier, Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__DecalApplier::Handle_14027BC10; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x2b75c0 Obj2b75c0::Function2b75c0
// CI hash: 0x2b75c0 ?Function2b75c0@Obj2b75c0@@QEAAIPEAUDataA2b75c0@@@Z
// Adapted bodies: none.
#include "Obj2b75c0.h"

std::uint32_t Obj2b75c0::Function2b75c0(DataA2b75c0* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        Callee2da320(a_arg1->unk00);
    }
    return 0;
}
