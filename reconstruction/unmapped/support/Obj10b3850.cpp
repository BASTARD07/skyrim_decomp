// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkTransformShape, RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkTransformShape::RegisterStreamables; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10b3850 Obj10b3850::Function10b3850
// CI hash: 0x10b3850 ?Function10b3850@Obj10b3850@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj10b3850.h"

void Obj10b3850::Function10b3850(std::uint64_t a_arg1)
{
    if (unk10 != nullptr && unk10->unk28 != nullptr && unk10->unk28->unk10 != nullptr)
    {
        unk10->unk28->unk10->Vfunc1A();
    }
    Callee1082d60(this, a_arg1);
}
