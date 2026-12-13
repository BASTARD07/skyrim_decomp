// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, HeapPT, Granulator, VisitSegments: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::HeapPT::Granulator::VisitSegments; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11a53a0 Obj11a53a0::Function11a53a0
// CI hash: 0x11a53a0 ?Function11a53a0@Obj11a53a0@@QEAAX_KII@Z
// Adapted bodies: none.
#include "Obj11a53a0.h"

void Obj11a53a0::Function11a53a0(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3)
{
    Callee11a5950(this, unk88, a_arg1, a_arg2);
    Callee11b16e0(&unk98, a_arg1, a_arg3);
}
