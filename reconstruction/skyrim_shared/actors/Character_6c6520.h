// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function6c6520: GUESS(low)
// ActorValueOwner, GetActorValue, GetPermanentActorValue, GetBaseActorValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// avOwner, Function6c6590: STANDIN GUESS(low)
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

class Character
{
public:
	void Function6c6520(std::int32_t a_actorValue);
	void Function6c6590(std::int32_t a_actorValue, float a_permanent, float a_difference);

	std::uint8_t unk00[0xB8];  // 00
	ActorValueOwner avOwner;  // B8
};
static_assert(offsetof(Character, avOwner) == 0xB8, "avOwner offset");
