// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ActiveEffect::EvaluateConditions, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::displacementSpell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets and slot per NG, partial layout
// ActiveEffectNode, item, next, Effect, MagicItem: STANDIN GUESS(low); list node of the active effect list as the code walks it
// ActiveEffect::unknown08: GUESS(low); alignment padding, pad08 in the unit headers this replaces
// ActiveEffect::unknown50: GUESS(low); alignment padding, pad50 in the unit headers this replaces
// ActiveEffect::unk00 and the other numbered slots: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class MagicItem;
class Effect;

class ActiveEffect
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);

    std::uint8_t unknown08[0x38];
    MagicItem* spell;
    Effect* effect;
    std::uint8_t unknown50[0x18];
    MagicItem* displacementSpell;
};

struct ActiveEffectNode
{
    ActiveEffect* item;
    ActiveEffectNode* next;
};
