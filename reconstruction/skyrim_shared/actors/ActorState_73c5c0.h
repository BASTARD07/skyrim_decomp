// Source exposure: mixed (community headers; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor: EXE_RTTI STANDIN; the bases of an actor behind the reference; partial views, the slots after the destructors are left out
// postUpdateDispelList, SpellDispelData, MagicTarget::flags, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ActorValueOwner_675110.h"
#include "IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "MagicTarget_73c5c0.h"
#include <cstdint>

static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

struct IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");
