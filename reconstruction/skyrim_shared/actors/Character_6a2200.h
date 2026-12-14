// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, ExtraDataList, angleZ, position: STANDIN GUESS(low)
// Function6e9a80, Function164c50, Function2f3e00, Function303ba0: STANDIN GUESS(low)
// parentCell, extraList, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class AIProcess
{
public:
	void* Function6e9a80();
};

class ExtraDataList
{
public:
	std::uint64_t unk00;  // 00
};

class Character
{
public:
	void Function6a2200();

	std::uint8_t unk00[0x50];  // 00
	float angleZ;  // 50
	float position[3];  // 54
	void* parentCell;  // 60
	std::uint8_t unk68[0x8];  // 68
	ExtraDataList extraList;  // 70
	std::uint8_t unk78[0x80];  // 78
	AIProcess* currentProcess;  // F8
};

void* Function164c50(ExtraDataList* a_list);
void* Function2f3e00(Character* a_ref);
void Function303ba0(Character* a_ref, void* a_world, void* a_cell, const float* a_position, float a_angle);
