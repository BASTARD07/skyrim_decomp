// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTObjectDictionary_BSTSmartPointer_BSResponse_BSFixedStringCI_Actor_BSFixedStringCI_DoNothingUnhandledPolicy__BSTSmartPointerIntrusiveRefCount__BSFixedStringCI_ResponseDefinitionMissPolicy_PreloadResponsesInitializationPolicy___dtor, BSTObjectDictionary, BSTSmartPointer, BSResponse, BSFixedStringCI, Actor, DoNothingUnhandledPolicy, BSTSmartPointerIntrusiveRefCount, ResponseDefinitionMissPolicy, PreloadResponsesInitializationPolicy, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSTObjectDictionary_BSTSmartPointer_BSResponse_BSFixedStringCI_Actor_BSFixedStringCI_DoNothingUnhandledPolicy__BSTSmartPointerIntrusiveRefCount__BSFixedStringCI_ResponseDefinitionMissPolicy_PreloadResponsesInitializationPolicy___dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7db040 Obj7db040::Function7db040
// CI hash: 0x7db040 ?Function7db040@Obj7db040@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj7db040.h"

Obj7db040& Obj7db040::Function7db040(std::uint32_t a_arg1)
{
    Callee7daed0(&unk20);
    unk08 = &g_unk7db040_0;
    unk00 = &g_unk7db040_1;
    g_unk7db040_2 = 0;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x50);
    }
    return *this;
}
