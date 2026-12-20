// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41ff60 ActorValueOwner::Function41ff60
// ActorValueOwner, ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorValueModifier and the actor field offsets: GUESS(low); offsets read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

enum class ActorValue : std::int32_t;

class Actor;

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                          // 00
    virtual float GetActorValue(ActorValue a_akValue);                   // 01
    virtual float GetActorValueMax(ActorValue a_akValue);                // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);               // 03
    virtual void  SetBaseActorValue(ActorValue a_akValue, float a_value);  // 04
    virtual void  ModActorValue(ActorValue a_akValue, float a_value);      // 05
    virtual void  RestoreActorValue(ActorValue a_akValue, float a_value);  // 06
    virtual void  SetActorValue(ActorValue a_akValue, float a_value);      // 07
    virtual bool  GetIsPlayerOwner() const;                              // 08

    static float Function41ff60(ActorValueOwner* a_owner, Actor* a_actor, std::int32_t a_actorValue);
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

// ActorValueModifier: GUESS(low); the object the actor's field at 0x168 points at, only the float at +04 is read.
class ActorValueModifier
{
public:
    std::uint32_t unk00;   // 00
    float         value04;  // 04
};
static_assert(offsetof(ActorValueModifier, value04) == 0x4, "modifier value offset");

// Actor: GUESS(low); per-unit view carrying only the fields the body touches.
class Actor
{
public:
    std::uint8_t        unk000[0x168];
    ActorValueModifier* modifier168;         // 168
    std::uint8_t        unk170[0x19D - 0x170];
    std::int8_t         unk19D;               // 19D
    std::uint8_t        flags19E;             // 19E
    std::uint8_t        unk19F;               // 19F
    float               unk1A0;              // 1A0
};
static_assert(offsetof(Actor, modifier168) == 0x168, "modifier offset");
static_assert(offsetof(Actor, unk19D) == 0x19D, "mask byte offset");
static_assert(offsetof(Actor, flags19E) == 0x19E, "flags offset");
static_assert(offsetof(Actor, unk1A0) == 0x1A0, "scale offset");
