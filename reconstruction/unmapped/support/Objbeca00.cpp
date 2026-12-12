// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaSkeletonMapper, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkaSkeletonMapper::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbeca00 Objbeca00::Objbeca00
// CI hash: 0xbeca00 ??0Objbeca00@@QEAA@_K@Z
// Adapted bodies: none.
#include "Objbeca00.h"

Objbeca00::Objbeca00(std::uint64_t a_arg1)
{
    unk08 = 0x1FFFF;
    Calleec45020(&unk10);
    Calleebef390(&unk10, a_arg1);
}
