// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function41cd30, ActorStateBits, sitSleepState, flyState, actorState, g_float209eb70, g_float209ed98, g_float209edb0, unk00, unk21: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorStateBits
{
    std::uint32_t unk00 : 14;
    std::uint32_t sitSleepState : 4;
    std::uint32_t flyState : 3;
    std::uint32_t unk21 : 11;
};

class Actor
{
public:
    std::uint8_t   unk00[0xC8];  // 00
    ActorStateBits actorState;   // C8
};
static_assert(offsetof(Actor, actorState) == 0xC8, "Actor::actorState offset");

extern float g_float209eb70;
extern float g_float209ed98;
extern float g_float209edb0;

class Character : public Actor
{
public:
    float Function41cd30(const Actor* a_other, bool a_scaled) const;
};
