// Source exposure: community-headers (names, layout), binary-analysis (offsets and slots from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x796ad0 MovementControllerNPC::Unk_10
// Adapted bodies: none
#include "MovementControllerNPC_796ad0.h"

void MovementControllerNPC::Unk_10()
{
    ScopedValue scope(0x50);
    if (CanDoSomething(this, kSomeType)) {
        unk1C0 = 6;
    }
}
