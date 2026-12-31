// Source exposure: mixed (the pinned image listing; community declarations; CommonLibSSE-NG declarations and an Address Library name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ActorValueOwner, ActorValueOwner::GetActorValue, Actor::IsOnMount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, PlayerCharacter::singleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::CanRun: GUESS(low); for the draft of this unit
// Actor::CanRun: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); an unverified entry of that list, as in skyrim_shared/refs/TESObjectREFR_2f60c0.h
// PlayerCharacter::Function74a4d0: GUESS(low); provisional name from the RVA, the callee has no community name
// ActorProcess, ActorProcess::Function6f6470: GUESS(low); only the pointer and the one member this unit calls
// g_unk1431DF300: GUESS(low); the global this is compared against twice, no community name
// kUnk1420AA160: GUESS(low); float constant global, no community name
// HandleEntryPoint: GUESS(low); the callee at 0x38cff0, an entry-point dispatcher template
// unk00, unkC0, actorValueOwner, process, unk100, unk8D0, unk8D4, unk8DC: GUESS(low); members and padding at the offsets the listing reads
#pragma once

#include "ActorValueOwner_420980.h"

#include <cstddef>
#include <cstdint>

class Actor;

class ActorProcess
{
public:
    std::int32_t Function6f6470() const;
};

extern Actor*      g_unk1431DF300;
extern const float kUnk1420AA160;

void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_actor, float* a_value);

class Actor
{
public:
    bool CanRun();  // compared: 0x674390
    bool IsOnMount() const;

    std::uint8_t    unk00[0xB8];
    ActorValueOwner actorValueOwner;  // B8
    std::uint8_t    unkC0[0xF8 - 0xC0];
    ActorProcess*   process;  // F8
};
static_assert(offsetof(Actor, actorValueOwner) == 0xB8, "actor value owner offset");
static_assert(offsetof(Actor, process) == 0xF8, "process offset");

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
    static std::uint8_t     Function74a4d0();

    std::uint8_t  unk100[0x8D0 - 0x100];
    std::uint32_t unk8D0;  // 8D0
    std::uint8_t  unk8D4[0x8DC - 0x8D4];
    float         unk8DC;  // 8DC
};
static_assert(offsetof(PlayerCharacter, unk8D0) == 0x8D0, "player field offset");
static_assert(offsetof(PlayerCharacter, unk8DC) == 0x8DC, "player float offset");
