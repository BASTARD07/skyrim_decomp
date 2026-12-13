// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine, sub_140A1BAA0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbStateMachine::sub_140A1BAA0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaf7a40 Objaf7a40::Functionaf7a40
// CI hash: 0xaf7a40 ?Functionaf7a40@Objaf7a40@@QEAAX_KI@Z
// Adapted bodies: none.
#include "Objaf7a40.h"

void Objaf7a40::Functionaf7a40(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    Calleeaf8850(this, a_arg2);
    Calleeaf7a90(this, a_arg1, a_arg2, 0);
}
