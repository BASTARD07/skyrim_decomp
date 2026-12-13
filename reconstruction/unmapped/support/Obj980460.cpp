// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LineNode, Func12_1408C8BE0, Func12: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address LineNode::Func12_1408C8BE0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x980460 Obj980460::Function980460
// CI hash: 0x980460 ?Function980460@Obj980460@@QEAAXXZ
// Adapted bodies: none.
#include "Obj980460.h"

void Obj980460::Function980460()
{
    const auto result = Callee983ba0(unk28, unk30);
    if (result == 1)
    {
        Vfunc01(&g_unk980460_0);
        return;
    }
}
