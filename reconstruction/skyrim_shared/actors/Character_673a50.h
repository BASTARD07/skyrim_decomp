// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function673a50, Function421400, AIProcess::Function6f5220, unk00: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

float Function421400(std::int32_t a_value);

class AIProcess
{
public:
    float Function6f5220();
};

class Character
{
public:
    bool Function673a50() const;

    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
