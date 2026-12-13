// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTEventSink_TESFurnitureEvent_, Handle_140870860, BSTEventSink, TESFurnitureEvent, Handle: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSTEventSink_TESFurnitureEvent_::Handle_140870860; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9248e0 Obj9248e0::Function9248e0
// CI hash: 0x9248e0 ?Function9248e0@Obj9248e0@@QEAAIPEAUDataA9248e0@@@Z
// Adapted bodies: none.
#include "Obj9248e0.h"

std::uint32_t Obj9248e0::Function9248e0(DataA9248e0* a_arg1)
{
    if (a_arg1->unk10 == 1 && a_arg1->unk00 == g_unk9248e0_2)
    {
        Callee1b47f0(g_unk9248e0_0, g_unk9248e0_1 + 0x168, 3, 0);
    }
    return 0;
}
