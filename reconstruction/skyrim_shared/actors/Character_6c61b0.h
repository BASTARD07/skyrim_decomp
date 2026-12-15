// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN EXE_RTTI
// Character::Function6c61b0, ActorValueModifiers::Function6e29f0, ActorValueModifiers, FindModifiers, LookupModifiers, voiceModifiers, avOwner, unk00, unk228, unkC0: STANDIN GUESS(low)
// ActorValueStorage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// avStorage, healthModifiers, magickaModifiers, staminaModifiers: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner, GetActorValue, GetPermanentActorValue, GetBaseActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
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
	float Function6e29f0();

	float permanent;  // 00
	float temporary;  // 04
	float damage;  // 08
};
static_assert(sizeof(ActorValueModifiers) == 12, "ActorValueModifiers size");

class ActorValueStorage
{
public:
	ActorValueModifiers* FindModifiers(std::int32_t a_actorValue);

	std::uint8_t unk00[32];  // 00
};

class Character
{
public:
	float Function6c61b0(std::int32_t a_actorValue);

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
static_assert(offsetof(Character, healthModifiers) == 0x230, "healthModifiers offset");
static_assert(offsetof(Character, voiceModifiers) == 0x254, "voiceModifiers offset");
