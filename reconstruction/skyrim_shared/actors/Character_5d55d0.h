// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CountActorValueEffects: STANDIN EXE_RTTI
// Character, ActorValueOwner, ActorValueOwner::RestoreActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function5d55d0, Character::Function6c55e0, Character::magicTarget, Character::unk00, ActorValueModifiers, permanent, temporary, damage, Visitor8338f0, MagicTarget8338f0, MagicTarget8338f0::Function5d2ed0, MagicTarget8338f0::unk00, CountActorValueEffects::Visit, CountActorValueEffects::actorValue, CountActorValueEffects::found, Character::avOwner: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // slot 00
    virtual float GetActorValue(std::int32_t a_actorValue) const;  // slot 01
    virtual float GetPermanentActorValue(std::int32_t a_actorValue) const;  // slot 02
    virtual float GetBaseActorValue(std::int32_t a_actorValue) const;  // slot 03
    virtual void  SetBaseActorValue(std::int32_t a_actorValue, float a_value);  // slot 04
    virtual void  ModActorValue(std::int32_t a_actorValue, float a_value);  // slot 05
    virtual void  RestoreActorValue(std::int32_t a_modifier, std::int32_t a_actorValue, float a_value);  // slot 06
};

struct ActorValueModifiers
{
    float permanent;  // 00
    float temporary;  // 04
    float damage;     // 08
};

class Visitor8338f0
{
public:
    virtual ~Visitor8338f0() {}
};

class CountActorValueEffects : public Visitor8338f0
{
public:
    explicit CountActorValueEffects(std::int32_t a_actorValue) :
        actorValue(a_actorValue),
        found(false)
    {}
    virtual void Visit();

    std::int32_t actorValue;  // 08
    bool         found;       // 0C
};

class MagicTarget8338f0
{
public:
    void Function5d2ed0(Visitor8338f0& a_visitor);

    std::uint8_t unk00[0x18];  // 00
};

class Character
{
public:
    void                 Function5d55d0();
    ActorValueModifiers* Function6c55e0(std::int32_t a_actorValue);

    std::uint8_t      unk00[0xA0];  // 00
    MagicTarget8338f0 magicTarget;  // A0
    ActorValueOwner   avOwner;      // B8
};
static_assert(offsetof(Character, magicTarget) == 160, "Character::magicTarget offset");
static_assert(offsetof(Character, avOwner) == 184, "Character::avOwner offset");
