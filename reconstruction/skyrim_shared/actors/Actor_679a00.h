// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::Function679a00: GUESS(low)
// ActorHead679a00, ActorHead679a00::pad008: STANDIN GUESS(low); only the size of what comes before the magic target base
// MagicTarget: from the included header, labelled there
// ActorValueOwner, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../magic/MagicTarget_5d1230.h"

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(int a_akValue);  // slot 1
    virtual float GetPermanentActorValue(int a_akValue);  // slot 2
};

// The part of an actor before its magic target base.
class ActorHead679a00
{
public:
    virtual ~ActorHead679a00();  // 00

    std::uint8_t pad008[0x98];  // 08
};
static_assert(sizeof(ActorHead679a00) == 0xA0, "ActorHead679a00 size");

// A view of an actor: its magic target base and its actor values.
class Actor : public ActorHead679a00, public MagicTarget
{
public:
    float Function679a00(int a_akValue);  // compared: 0x679a00

    ActorValueOwner avOwner;  // B8
};
static_assert(offsetof(Actor, avOwner) == 0xB8, "Actor::avOwner offset");
