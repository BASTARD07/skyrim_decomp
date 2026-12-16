// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x11d6a50 (skyrim_shared/actors/ActorState_11d6a50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unknown08Arg: GUESS(low)
// Function11d6dd0, Owner11d6dd0: GUESS(low) STANDIN
#pragma once
#include "ActorState_11d6a50.h"

class Owner11d6dd0
{
public:
    virtual ~Owner11d6dd0();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual float DoGetMovementSpeed();
    virtual float DoGetRotationSpeed();
    virtual void Unk_07();
    virtual bool Unknown08(Unknown08Arg* arg);   // slot 8, vtable +0x40

    // Fills the query block and forwards the value to the combine routine, or returns zero.
    float Function11d6dd0(float a_val);
};
static_assert(sizeof(Owner11d6dd0) == 0x8, "Owner11d6dd0 size");
