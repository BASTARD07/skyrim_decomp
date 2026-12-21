// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x797dc0 MovementControllerNPC::Function797dc0
// CI hash: 0x797dc0 ?Function797dc0@MovementControllerNPC@@QEAAXM@Z
// Adapted bodies: none
#include "MovementControllerNPC_797dc0.h"

void Function7a2f40(Arbiter* a_arbiter, float a_value);

// Runs on an interface subobject held 0x138 bytes into the movement controller.
void MovementControllerNPC::Function797dc0(float a_value)
{
    Unk_01();
    ArbiterPointer arbiter;
    if (reinterpret_cast<MovementControllerNPC*>(reinterpret_cast<char*>(this) - 0x138)
            ->Function12155c0(ClassTypeLeaf7a2b00::QClassType(), arbiter)) {
        Function7a2f40(arbiter.ptr, a_value);
    }
}
