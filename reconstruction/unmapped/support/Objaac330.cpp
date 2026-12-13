// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBufferedStreamReader, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkBufferedStreamReader::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaac330 Objaac330::Objaac330
// CI hash: 0xaac330 ??0Objaac330@@QEAA@PEAXI@Z
// Adapted bodies: none.
#include "Objaac330.h"

Objaac330::Objaac330(void* a_arg1, std::uint32_t a_arg2)
{
    unk10 = a_arg1;
    unk08 = 0x1FFFF;
    Calleeaac620(&unk18, a_arg2);
    Calleeaa26b0(unk10);
}
