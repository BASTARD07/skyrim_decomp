// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, ActorState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function692b40, Character::Function41d550, Character::Function41d530, Character::Function674390, Actor::actorState, ActorState::Function6e14f0, gPlayerCharacter, unk00: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorState
{
public:
	std::uint16_t Function6e14f0() const;

	std::uint8_t unk00[0x10];  // 00
};

class Actor
{
public:
	std::uint8_t unk00[0xC0];  // 00
	ActorState actorState;     // C0
};
static_assert(offsetof(Actor, actorState) == 0xC0, "Actor::actorState offset");

class Character
{
public:
	std::uint32_t Function692b40(Actor* a_actor, std::uint32_t a_flags, float a_value, float a_range);
	bool Function674390();
	static float Function41d550(float a_value);
	static float Function41d530(float a_value);
};

extern Actor* gPlayerCharacter;
