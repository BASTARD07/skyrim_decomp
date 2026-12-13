// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESObjectMISC, InitializeAfterAllFormsAreReadFromFile_140230440, InitializeAfterAllFormsAreReadFromFile: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TESObjectMISC::InitializeAfterAllFormsAreReadFromFile_140230440; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x286d20 Obj286d20::Function286d20
// CI hash: 0x286d20 ?Function286d20@Obj286d20@@QEAAIXZ
// Adapted bodies: none.
#include "Obj286d20.h"

std::uint32_t Obj286d20::Function286d20()
{
    if (((unk10 >> 3) & 1) == 0)
    {
        Callee1d2dc0(&unkA8, this);
        Callee1ed110(&unk40, this);
        Callee1db770(&unkD0, this);
        Callee1d89d0(&unkE8, this);
        Vfunc55();
        return Callee1e60b0(this, 1);
    }
    return unk10 >> 3;
}
