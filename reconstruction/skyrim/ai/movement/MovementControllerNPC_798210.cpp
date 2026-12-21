// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x798210 MovementControllerNPC::Function798210
// CI hash: 0x798210 ?Function798210@MovementControllerNPC@@QEAAXM@Z
// Adapted bodies: none
#include "MovementControllerNPC_798210.h"

// Runs the slot one virtual, fills the holder from the adjusted base and uses it when filled.
void MovementControllerNPC::Function798210(float a_arg)
{
    FunctionSlot01();
    Holder798210 holder;
    if (Function12155c0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(this) - 0x140), Function7a78d0(), &holder)) {
        Function7a7b90(holder.ptr, a_arg);
    }
}
