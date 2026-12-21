// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x797e50 MovementControllerNPC::Function797e50
// CI hash: 0x797e50 ?Function797e50@MovementControllerNPC@@QEAAXPEAX@Z
// Adapted bodies: none
#include "MovementControllerNPC_797e50.h"

void MovementControllerNPC::Function797e50(void* a_arg)
{
    Unk_01();
    SmartPointer<MovementInterface> p;
    if (Function12155c0(reinterpret_cast<char*>(this) - 0x138, ClassTypeLeaf7a2b00::QClassType(), &p)) {
        Function7a2fa0(p._ptr, a_arg);
    }
}
