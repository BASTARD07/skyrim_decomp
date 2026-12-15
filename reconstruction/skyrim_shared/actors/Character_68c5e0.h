// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, ActorValueOwner, ActorValueOwner::GetActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function68c5e0, Character::unk00, Actor::unk00, Actor::flags204, Function69cad0, Character::avOwner, GetBit15: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // slot 00
    virtual float GetActorValue(std::int32_t a_actorValue);  // slot 01
};

class Actor
{
public:
    std::uint8_t  unk00[0x204];  // 00
    std::uint32_t flags204;      // 204
    bool GetBit15() const { return (flags204 >> 15) & 1; }
};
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
