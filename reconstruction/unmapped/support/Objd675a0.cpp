// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASMovieClipObject, Set__proto__, MemberVisitor, Visit, Set, proto: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GASMovieClipObject::Set__proto__::MemberVisitor::Visit; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xd675a0 Objd675a0::Functiond675a0
// CI hash: 0xd675a0 ?Functiond675a0@Objd675a0@@QEAAXXZ
// Adapted bodies: none.
#include "Objd675a0.h"

void Objd675a0::Functiond675a0()
{
    const auto result = Calleed60db0(unk10);
    if (result != 0)
    {
        unk08->unk72 = 1;
    }
}
