// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrayOfTuplesImplementation, View, Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ArrayOfTuplesImplementation::View::Func2; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc61150 Objc61150::Functionc61150
// CI hash: 0xc61150 ?Functionc61150@Objc61150@@QEAAIXZ
// Adapted bodies: none.
#include "Objc61150.h"

std::uint32_t Objc61150::Functionc61150()
{
    const auto result = unk10->Vfunc01();
    return result ^ 0x20;
}
