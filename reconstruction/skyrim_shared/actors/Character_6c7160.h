// Source exposure: mixed (community headers, CrashLogger PDB names and the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN EXE_RTTI
// Character::Function6c7160, Character::Function6c6250, Character::Function6c54c0, ActorValueStorage::Function6e2de0, ActorValueStorage::Function6e2e80, ActorValueChange, actor, actorValue, value, avOwner, unk00, unkC0: STANDIN GUESS(low)
// ActorValueStorage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// avStorage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner, GetActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "Character_6c61b0.h"
#include <cstddef>
#include <cstdint>

static_assert(offsetof(ActorValueChange, actorValue) == 8, "ActorValueChange::actorValue offset");
static_assert(offsetof(ActorValueChange, value) == 12, "ActorValueChange::value offset");

static_assert(offsetof(Character, avOwner) == 0xB8, "avOwner offset");
static_assert(offsetof(Character, avStorage) == 0x208, "avStorage offset");
