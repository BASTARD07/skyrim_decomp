// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess and unnamed members: STANDIN GUESS(low)
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class AIProcess
{
public:
	void Function720740(std::int32_t a_arg1, bool a_arg2, std::int32_t a_arg3);
	void Function720cd0(std::int32_t a_arg1);
};

class Character
{
public:
	void Function69bb40();

	std::uint8_t unk00[0xF8];  // 00
	AIProcess* currentProcess;  // F8
};
