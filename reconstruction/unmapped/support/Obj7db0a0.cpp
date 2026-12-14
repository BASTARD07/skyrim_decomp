// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTObjectDictionary_BSTSmartPointer_IHandlerFunctor_Actor_BSFixedStringCI__BSTSmartPointerIntrusiveRefCount__BSFixedStringCI_HandlerCreationMissPolicy_NoInitializationPolicy___dtor, BSTObjectDictionary, BSTSmartPointer, IHandlerFunctor, Actor, BSFixedStringCI, BSTSmartPointerIntrusiveRefCount, HandlerCreationMissPolicy, NoInitializationPolicy, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSTObjectDictionary_BSTSmartPointer_IHandlerFunctor_Actor_BSFixedStringCI__BSTSmartPointerIntrusiveRefCount__BSFixedStringCI_HandlerCreationMissPolicy_NoInitializationPolicy___dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7db0a0 Obj7db0a0::Function7db0a0
// CI hash: 0x7db0a0 ?Function7db0a0@Obj7db0a0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj7db0a0.h"

Obj7db0a0& Obj7db0a0::Function7db0a0(std::uint32_t a_arg1)
{
    Callee7c8140(&unk20);
    unk08 = &g_unk7db0a0_0;
    unk00 = &g_unk7db0a0_1;
    g_unk7db0a0_2 = 0;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x50);
    }
    return *this;
}
