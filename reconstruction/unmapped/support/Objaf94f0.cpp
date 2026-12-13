// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbStateMachine, setCurrentStateID: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbStateMachine::setCurrentStateID; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaf94f0 Objaf94f0::Functionaf94f0
// CI hash: 0xaf94f0 ?Functionaf94f0@Objaf94f0@@QEAAGI@Z
// Adapted bodies: none.
#include "Objaf94f0.h"

std::uint16_t Objaf94f0::Functionaf94f0(std::uint32_t a_arg1)
{
    unk80 = a_arg1;
    const auto result = Calleeaf4a30();
    const auto value = result + result;
    unk102 = value;
    return value;
}
