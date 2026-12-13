// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBufferedStreamReader, Buffer: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkBufferedStreamReader::Buffer::~Buffer; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaac680 Objaac680::Functionaac680
// CI hash: 0xaac680 ?Functionaac680@Objaac680@@QEAAXXZ
// Adapted bodies: none.
#include "Objaac680.h"

void Objaac680::Functionaac680()
{
    const auto saved = unk00;
    PtrAaac680* const result = g_unkaac680_1(g_unkaac680_0);
    Calleeaa39e0(result->unk58, saved);
}
