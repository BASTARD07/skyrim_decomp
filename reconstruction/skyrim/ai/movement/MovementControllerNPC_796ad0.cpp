// Source exposure: community-headers (names, layout), binary-analysis (offsets and slots from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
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
