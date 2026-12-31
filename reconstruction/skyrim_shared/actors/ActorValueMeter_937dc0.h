// Source exposure: mixed (community declarations, CrashLogger layouts and pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The original contributions to this file are CC0-1.0.
// ActorValueMeter, ActorValueMeter::GetFillPercent, actorValue, PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorValueModifier, gPlayerCharacter: GUESS(low) STANDIN
// ActorValueOwner, GetActorValue: GUESS(low) STANDIN; for the draft of this unit
// ActorValueOwner, GetActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/ActorValueOwner_420980.h
#pragma once

#include "ActorValueOwner_420980.h"

#include <cstddef>
#include <cstdint>

class PlayerCharacter
{
public:
    float GetActorValueModifier(std::int32_t a_modifier, std::int32_t a_av);

    std::uint8_t unk00[0xB8];
    ActorValueOwner avOwner;
};

extern PlayerCharacter* gPlayerCharacter;

class ActorValueMeter
{
public:
    float GetFillPercent();

    std::uint8_t unk00[0x48];
    std::int32_t actorValue;
};

static_assert(offsetof(PlayerCharacter, avOwner) == 0xB8, "avOwner offset");
static_assert(offsetof(ActorValueMeter, actorValue) == 0x48, "actorValue offset");
