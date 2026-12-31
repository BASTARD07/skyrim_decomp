// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// flag137: GUESS(low)
// AIProcess: defined here. The name follows the forward declaration in skyrim_shared/actors/Actor_6d32c0.h.
// Actor: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor::IsFlagClear6b6590: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::currentProcess: from skyrim_shared/actors/Actor_6d32c0.h, labelled there
#pragma once

#include "Actor_6d32c0.h"

class AIProcess
{
public:
    char unk00[0x137];
    unsigned char flag137;
};
