// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _libpadGetMotionFilter, libpadGetMotionFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address _libpadGetMotionFilter; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xea4b80 Objea4b80::Functionea4b80
// CI hash: 0xea4b80 ?Functionea4b80@Objea4b80@@QEAAIPEAUDataAea4b80@@@Z
// Adapted bodies: none.
#include "Objea4b80.h"

std::uint32_t Objea4b80::Functionea4b80(DataAea4b80* a_arg1)
{
    PtrAea4b80* const result = Calleeea47c0(this, 0);
    if (result != nullptr)
    {
        a_arg1->unk00 = result->unk48;
        return 0;
    }
    return 0x8001002D;
}
