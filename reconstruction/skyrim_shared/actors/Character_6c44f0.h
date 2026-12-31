// Source exposure: mixed (community headers, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing with the included declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The original contributions to this file are CC0-1.0.
// ActorValueOwner, ActorProcess, Character, Actor::currentProcess, Character::sub_140620550: CRASHLOGGER_PDB(59818@2026.10.24)
// CachedValuesData, ActorProcess::cachedValues: GUESS(low)
// CachedValuesData::unk00, CachedValuesData::flags, ActorProcess::unk00, TESObjectREFRBase, TESObjectREFRBase::unk08, Character::unkC0: GUESS(low)
// ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue: GUESS(low); for the draft of this unit
// ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/ActorValueOwner_6c61b0.h
#pragma once

#include "ActorValueOwner_6c61b0.h"
#include <cstddef>
#include <cstdint>

struct CachedValuesData
{
    std::uint8_t  unk00[0x2c];
    std::uint32_t flags;  // 0x2c
};
static_assert(offsetof(CachedValuesData, flags) == 0x2c, "CachedValuesData::flags offset");

class ActorProcess
{
public:
    std::uint8_t      unk00[0x50];
    CachedValuesData* cachedValues;  // 0x50
};
static_assert(offsetof(ActorProcess, cachedValues) == 0x50, "ActorProcess::cachedValues offset");

class TESObjectREFRBase
{
public:
    virtual ~TESObjectREFRBase();

    std::uint8_t unk08[0xb0];
};
static_assert(sizeof(TESObjectREFRBase) == 0xb8, "TESObjectREFRBase size");

class Character : public TESObjectREFRBase, public ActorValueOwner
{
public:
    bool sub_140620550(std::int32_t a_av) const;

    std::uint8_t  unkC0[0x38];
    ActorProcess* currentProcess;  // 0xf8
};
static_assert(offsetof(Character, currentProcess) == 0xf8, "Character::currentProcess offset");
