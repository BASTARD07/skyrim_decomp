// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x14e8950 (gamebryo/nimain/BSLeafAnimNode_14e8950): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Owner14e88f0: GUESS(low) STANDIN
// BSFadeNode: GUESS(low) STANDIN
#pragma once
#include "BSLeafAnimNode_14e8950.h"

class Owner14e88f0 : public BSFadeNode
{
public:
    Owner14e88f0();
    ~Owner14e88f0() override;

    float unk160;
    float unk164;
    float unk168;
};
static_assert(offsetof(Owner14e88f0, unk160) == 0x160, "unk160 position");
