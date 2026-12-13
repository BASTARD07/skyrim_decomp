// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BShkbHkxDB, NameContext: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BShkbHkxDB::NameContext::NameContext; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbc4f00 Objbc4f00::Functionbc4f00
// CI hash: 0xbc4f00 ?Functionbc4f00@Objbc4f00@@QEAAAEAV1@_K@Z
// Adapted bodies: none.
#include "Objbc4f00.h"

Objbc4f00& Objbc4f00::Functionbc4f00(std::uint64_t a_arg1)
{
    const auto result = Calleeecdeb0(this, 0x104, a_arg1, g_unkbc4f00_0);
    unk108 = result;
    return *this;
}
