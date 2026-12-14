// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESObjectREFR, ActorValue, ActorValueOwner, GetActorValue, kAggression: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names only unless listed below
// Character::Function68c110, Character::Function68c170, Slot00, actorValueOwner, unk00: STANDIN GUESS(low); members and slots only as far as this unit needs
#pragma once

#include <cstdint>

class TESObjectREFR;

enum class ActorValue : std::int32_t
{
	kAggression = 0
};

class ActorValueOwner
{
public:
	virtual void Slot00();  // 00
	virtual float GetActorValue(ActorValue a_value);  // 01
};

class Character
{
public:
	void Function68c110(TESObjectREFR* a_arg1, bool a_arg2);
	void Function68c170(TESObjectREFR* a_arg1, std::int32_t a_arg2, bool a_arg3);

	std::uint8_t unk00[0xB8];  // 00
	ActorValueOwner actorValueOwner;  // B8
};
