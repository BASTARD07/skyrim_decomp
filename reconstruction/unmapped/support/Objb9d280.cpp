// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpCharacterProxy, sub_140ABEC90, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpCharacterProxy::sub_140ABEC90; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb9d280 Objb9d280::Functionb9d280
// CI hash: 0xb9d280 ?Functionb9d280@Objb9d280@@QEAAX_K000@Z
// Adapted bodies: none.
#include "Objb9d280.h"

void Objb9d280::Functionb9d280(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    Calleeb9e4e0(this, a_arg1, a_arg2, 0, a_arg3, a_arg4);
}
