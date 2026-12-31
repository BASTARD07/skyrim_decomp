// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// ProcessValues, values, flags: GUESS(low)
// AIProcess: defined here. The name follows the forward declaration in skyrim_shared/actors/Actor_6d32c0.h.
// Actor: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// SetProcessValue692620: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::currentProcess: from skyrim_shared/actors/Actor_6d32c0.h, labelled there
#pragma once

#include "Actor_6d32c0.h"

struct ProcessValues
{
    char unk00[0x18];
    float unk18;
    float unk1C;
    char unk20[0xC];
    unsigned int flags;
};

class AIProcess
{
public:
    char unk00[0x50];
    ProcessValues* values;
};
