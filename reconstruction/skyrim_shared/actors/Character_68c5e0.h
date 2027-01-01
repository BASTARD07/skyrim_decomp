// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, ActorValueOwner, ActorValueOwner::GetActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function68c5e0, Character::unk00, Actor::flags204, Function69cad0, Character::avOwner, GetBit15: STANDIN GUESS(low)
#pragma once

#include "ActorValueOwner_420980.h"

#include "Actor_78cf50.h"
#include <cstddef>
#include <cstdint>

static_assert(offsetof(Actor, flags204) == 516, "Actor::flags204 offset");

class Character
{
public:
    bool Function68c5e0(Actor* a_other);

    std::uint8_t    unk00[0xB8];  // 00
    ActorValueOwner avOwner;      // B8
};
static_assert(offsetof(Character, avOwner) == 184, "Character::avOwner offset");

std::int32_t Function69cad0(Character* a_actor, Actor* a_other, bool a_flag);
