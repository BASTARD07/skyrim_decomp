// Source exposure: mixed (community headers, CrashLogger PDB names and the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN EXE_RTTI
// Character::Function6c61b0, ActorValueModifiers::Function6e29f0, ActorValueModifiers, FindModifiers, LookupModifiers, voiceModifiers, avOwner, unk00, unk228, unkC0: STANDIN GUESS(low)
// ActorValueStorage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// avStorage, healthModifiers, magickaModifiers, staminaModifiers: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner, GetActorValue, GetPermanentActorValue, GetBaseActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6c62e0, permanent, temporary, damage: STANDIN GUESS(low)
// Character::Function6c7160, Character::Function6c6250, Character::Function6c54c0, ActorValueStorage::Function6e2de0, ActorValueStorage::Function6e2e80: STANDIN GUESS(low)
// ActorValueChange, actor, actorValue, value: STANDIN GUESS(low)
// LocalMap, actorValues, entries, baseValues, modifiers: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); the map uses the pointer representation of actorValues in skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "ActorValueOwner_6c61b0.h"
#include <cstddef>
#include <cstdint>

struct ActorValueModifiers
{
	float Function6e29f0();

	float permanent;  // 00
	float temporary;  // 04
	float damage;  // 08
};
static_assert(sizeof(ActorValueModifiers) == 12, "ActorValueModifiers size");

class Character;

struct ActorValueChange
{
	Character* actor;  // 00
	std::int32_t actorValue;  // 08
	float value;  // 0C
};

class ActorValueStorage
{
public:
	ActorValueModifiers* FindModifiers(std::int32_t a_actorValue);

	void Function6e2de0(std::int32_t a_actorValue, float* a_value);
	void Function6e2e80(std::int32_t a_actorValue, float a_value);

	template <class T>
	struct LocalMap
	{
		const char* actorValues;  // 00
		T* entries;  // 08
	};

	LocalMap<float> baseValues;  // 00
	LocalMap<ActorValueModifiers> modifiers;  // 10
};

static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");
static_assert(offsetof(ActorValueStorage, modifiers) == 0x10, "modifiers offset");

class Character
{
public:
	void Function6c7160(std::int32_t a_actorValue, ActorValueChange* a_change, Character* a_source);
	void Function6c6250(std::int32_t a_actorValue);
	void Function6c54c0(std::int32_t a_actorValue, float a_old, float a_delta, Character* a_source);
	float Function6c61b0(std::int32_t a_actorValue);

	float Function6c62e0(std::int32_t a_actorValue);

	// The four common values keep their modifiers on the character. The rest use the storage map.
	inline ActorValueModifiers* LookupModifiers(std::int32_t a_actorValue)
	{
		switch (a_actorValue) {
		case 0x18:
			return &healthModifiers;
		case 0x19:
			return &magickaModifiers;
		case 0x1A:
			return &staminaModifiers;
		case 0x25:
			return &voiceModifiers;
		default:
			return avStorage.FindModifiers(a_actorValue);
		}
	}

	std::uint8_t unk00[0xB8];  // 00
	ActorValueOwner avOwner;  // B8
	std::uint8_t unkC0[0x148];  // C0
	ActorValueStorage avStorage;  // 208
	std::uint8_t unk228[0x8];  // 228
	ActorValueModifiers healthModifiers;  // 230
	ActorValueModifiers magickaModifiers;  // 23C
	ActorValueModifiers staminaModifiers;  // 248
	ActorValueModifiers voiceModifiers;  // 254
};
static_assert(offsetof(Character, avOwner) == 0xB8, "avOwner offset");
static_assert(offsetof(Character, avStorage) == 0x208, "avStorage offset");
static_assert(offsetof(Character, healthModifiers) == 0x230, "healthModifiers offset");
static_assert(offsetof(Character, voiceModifiers) == 0x254, "voiceModifiers offset");
