// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSQuestObjective, InitItem: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSQuestObjective::InitItem; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x39b0c0 Obj39b0c0::Function39b0c0
// CI hash: 0x39b0c0 ?Function39b0c0@Obj39b0c0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj39b0c0.h"

void Obj39b0c0::Function39b0c0(std::uint64_t a_arg1)
{
    if (unk1E == 0)
    {
        unk08 = a_arg1;
        for (std::uint32_t i = 0; i < unk18; ++i)
        {
            Callee3e2b20(unk10[i], a_arg1);
        }
        unk1E = 1;
    }
}
