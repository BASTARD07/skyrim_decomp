// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, currentProcess, ActorState1, sitSleepState, flyState, lifeState, knockState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names only unless listed below
// actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function687940, Character::Function6878c0, ObjectHandle, AIProcess::Function6ff4b0, movementFlags, unk137, unk00, unkCC: STANDIN GUESS(low); members and slots only as far as this unit needs
#pragma once

#include <cstdint>

struct ObjectHandle
{
	explicit operator bool() const { return value != 0; }

	ObjectHandle() {}
	ObjectHandle(const ObjectHandle& a_rhs) : value(a_rhs.value) {}

	std::uint32_t value;
};

class AIProcess
{
public:
	ObjectHandle Function6ff4b0();

	std::uint8_t unk00[0x137];  // 00
	std::uint8_t unk137;  // 137
};

struct ActorState1
{
	std::uint32_t movementFlags : 14;
	std::uint32_t sitSleepState : 4;
	std::uint32_t flyState : 3;
	std::uint32_t lifeState : 4;
	std::uint32_t knockState : 3;
};

class Character
{
public:
	bool Function6878c0();
	bool Function687940();

	std::uint8_t unk00[0xC8];  // 00
	ActorState1 actorState1;  // C8
	std::uint8_t unkCC[0x2C];  // CC
	AIProcess* currentProcess;  // F8
};
