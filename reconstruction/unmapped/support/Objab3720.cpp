// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// file_ptr, close, file, ptr: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address file_ptr::close; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xab3720 Objab3720::Functionab3720
// CI hash: 0xab3720 ?Functionab3720@Objab3720@@QEAAXXZ
// Adapted bodies: none.
#include "Objab3720.h"

void Objab3720::Functionab3720()
{
    if (unk00 != nullptr)
    {
        g_unkab3720_0(unk00);
        unk00 = 0;
    }
}
