// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x798180 MovementControllerNPC::Function798180
// CI hash: 0x798180 ?Function798180@MovementControllerNPC@@QEAAXPEAX@Z
// Adapted bodies: none
#include "MovementControllerNPC_798180.h"

void MovementControllerNPC::Function798180(void* a_arg)
{
    Unk_01();
    SmartPointer<MovementInterface> p;
    if (Function12155c0(reinterpret_cast<char*>(this) - 0x140, ClassTypeLeaf7a78d0::QClassType(), &p)) {
        Function7a7b30(p._ptr, a_arg);
    }
}
