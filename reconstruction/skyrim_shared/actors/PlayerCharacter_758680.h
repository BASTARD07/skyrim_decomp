// Source exposure: mixed (CrashLogger PDB names, community declarations and the pinned image listing).
// Code origin: original; the listing, CrashLogger PDB names and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The original contributions to this file are CC0-1.0.
// PlayerCharacter, Character, Actor, TESNPC: EXE_RTTI
// BGSRelationship, BGSRelationship::GetRelationshipLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::IsOfferEnough758680, g_offerBase209f3f8, g_offerScale209f410, g_rankThreshold209a548, other, amount, otherNPC, offered, result: GUESS(low)
// Actor::GetBaseNPC69dcd0: GUESS(low); for the draft of this unit
// Actor::GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h, callee at 0x69dcd0
#pragma once

#include "Actor_6d32c0.h"
#include <cstdint>

class BGSRelationship
{
public:
    static std::int32_t GetRelationshipLevel(TESNPC* first, TESNPC* second);
};

class Character : public Actor
{
};

// game setting values (an integer and a float) and a per relationship rank table of minimum offers
extern std::int32_t g_offerBase209f3f8;
extern float g_offerScale209f410;
extern std::int32_t g_rankThreshold209a548[];

class PlayerCharacter : public Character
{
public:
    // Whether an offer of the given amount beats the minimum the other actor expects for its
    // relationship rank to the player; true when there is nothing to compare against.
    bool IsOfferEnough758680(Actor* other, std::uint32_t amount);
};
