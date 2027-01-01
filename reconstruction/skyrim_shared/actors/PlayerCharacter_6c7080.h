// Source exposure: mixed (community declarations, CrashLogger PDB names, RTTI and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function6c7080: GUESS(low)
// PlayerCharacter, ActorValueChange, Function6c6250, Function6c54c0, Function6e2de0, Function6e2e80, avOwner, unk00, unkC0, actor, actorValue, value, a_actorValue, a_change, a_source, a_value, a_old, a_delta, current, previous, changeValue, delta: GUESS(low)
// Character, ActorValueOwner, ActorValueStorage, GetActorValue, avStorage: GUESS(low); for the draft of this unit
// Character: STANDIN EXE_RTTI; through skyrim_shared/actors/Character_6c61b0.h
// ActorValueOwner, GetActorValue, avStorage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Character_6c61b0.h
// ActorValueStorage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Character_6c61b0.h
#pragma once

#include "Character_6c61b0.h"
#include <cstddef>
#include <cstdint>

static_assert(offsetof(ActorValueChange, actor) == 0, "ActorValueChange::actor offset");
static_assert(offsetof(ActorValueChange, actorValue) == 8, "ActorValueChange::actorValue offset");
static_assert(offsetof(ActorValueChange, value) == 0xC, "ActorValueChange::value offset");
static_assert(sizeof(ActorValueChange) == 0x10, "ActorValueChange size");

static_assert(offsetof(Character, avOwner) == 0xB8, "Character::avOwner offset");
static_assert(offsetof(Character, avStorage) == 0x208, "Character::avStorage offset");

class PlayerCharacter : public Character
{
public:
    void Function6c7080(std::int32_t a_actorValue, ActorValueChange* a_change, Character* a_source);
};
