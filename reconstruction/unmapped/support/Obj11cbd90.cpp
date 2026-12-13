// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathingRequest, Func4_1410B9CA0, Func4: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSPathingRequest::Func4_1410B9CA0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11cbd90 Obj11cbd90::Function11cbd90
// CI hash: 0x11cbd90 ?Function11cbd90@Obj11cbd90@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj11cbd90.h"

void Obj11cbd90::Function11cbd90(std::uint64_t a_arg1)
{
    Callee1244860(&unk10, a_arg1);
    Callee11cb4f0(&unk48, a_arg1);
    Callee1244a20(&unk98, a_arg1);
    Callee1244ca0(&unkB0, a_arg1);
    Callee1244920(&unkC0, a_arg1);
    Callee11cc2b0(a_arg1, &unkF8);
    Callee1245180(&unkD8, a_arg1);
}
