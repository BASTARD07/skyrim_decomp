// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompactingStore, Accessor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CompactingStore::Accessor::Accessor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xce4820 Objce4820::Functionce4820
// CI hash: 0xce4820 ?Functionce4820@Objce4820@@QEAAAEAV1@_K@Z
// Adapted bodies: none.
#include "Objce4820.h"

Objce4820& Objce4820::Functionce4820(std::uint64_t a_arg1)
{
    unk00 = a_arg1;
    const auto result = Calleece49c0(a_arg1);
    unk08 = result;
    return *this;
}
