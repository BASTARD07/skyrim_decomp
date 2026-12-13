// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkSerializeMultiMap, hkDataObject_Handle, Copier, PointerPatch, hkMap, int, hkMapOperations, hkContainerHeapAllocator, clear, hkDataObject, Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>::clear; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc665f0 Objc665f0::Functionc665f0
// CI hash: 0xc665f0 ?Functionc665f0@Objc665f0@@QEAAXXZ
// Adapted bodies: none.
#include "Objc665f0.h"

void Objc665f0::Functionc665f0()
{
    unk08 = 0;
    Calleec66560(&unk10);
    unk20 = 0xFFFFFFFF;
}
