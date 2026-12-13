// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaMirroredSkeleton, setAnnotationNamePair: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkaMirroredSkeleton::setAnnotationNamePair; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbfc780 Objbfc780::Functionbfc780
// CI hash: 0xbfc780 ?Functionbfc780@Objbfc780@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Objbfc780.h"

void Objbfc780::Functionbfc780(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Calleeab5b10(&unk38, a_arg1, a_arg2);
    Calleeab5b10(&unk38, a_arg2, a_arg1);
}
