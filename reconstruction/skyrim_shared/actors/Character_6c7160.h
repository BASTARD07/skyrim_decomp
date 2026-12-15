// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN EXE_RTTI
// Character::Function6c7160, Character::Function6c6250, Character::Function6c54c0, ActorValueStorage::Function6e2de0, ActorValueStorage::Function6e2e80, ActorValueChange, actor, actorValue, value, avOwner, unk00, unkC0: STANDIN GUESS(low)
// ActorValueStorage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// avStorage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner, GetActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;

class ActorValueOwner
{
public:
	virtual ~ActorValueOwner();
	virtual float GetActorValue(std::int32_t a_actorValue) const;  // 01
};

class ActorValueStorage
{
public:
	void Function6e2de0(std::int32_t a_actorValue, float* a_value);
	void Function6e2e80(std::int32_t a_actorValue, float a_value);

	std::uint8_t unk00[32];  // 00
};

struct ActorValueChange
{
	Character* actor;  // 00
	std::int32_t actorValue;  // 08
	float value;  // 0C
};
static_assert(offsetof(ActorValueChange, actorValue) == 8, "ActorValueChange::actorValue offset");
static_assert(offsetof(ActorValueChange, value) == 12, "ActorValueChange::value offset");

class Character
{
public:
	void Function6c7160(std::int32_t a_actorValue, ActorValueChange* a_change, Character* a_source);
	void Function6c6250(std::int32_t a_actorValue);
	void Function6c54c0(std::int32_t a_actorValue, float a_old, float a_delta, Character* a_source);

	std::uint8_t unk00[0xB8];  // 00
	ActorValueOwner avOwner;  // B8
	std::uint8_t unkC0[0x148];  // C0
	ActorValueStorage avStorage;  // 208
};
static_assert(offsetof(Character, avOwner) == 0xB8, "avOwner offset");
static_assert(offsetof(Character, avStorage) == 0x208, "avStorage offset");
