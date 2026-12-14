// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6c62e0: GUESS(low)
// ActorValueStorage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// avStorage, healthModifiers, magickaModifiers, staminaModifiers: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueModifiers, FindModifiers, LookupModifiers, permanent, temporary, damage, voiceModifiers: STANDIN GUESS(low)
// ActorValueOwner, GetActorValue, GetPermanentActorValue, GetBaseActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// avOwner: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorValueOwner
{
public:
	virtual ~ActorValueOwner();
	virtual float GetActorValue(std::int32_t a_actorValue) const;  // 01
	virtual float GetPermanentActorValue(std::int32_t a_actorValue) const;  // 02
	virtual float GetBaseActorValue(std::int32_t a_actorValue) const;  // 03
};

struct ActorValueModifiers
{
	float permanent;  // 00
	float temporary;  // 04
	float damage;  // 08
};

class ActorValueStorage
{
public:
	ActorValueModifiers* FindModifiers(std::int32_t a_actorValue);

	std::uint8_t unk00[0x20];  // 00
};

class Character
{
public:
	float Function6c62e0(std::int32_t a_actorValue);

	ActorValueModifiers* LookupModifiers(std::int32_t a_actorValue)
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
static_assert(offsetof(Character, voiceModifiers) == 0x254, "voiceModifiers offset");
