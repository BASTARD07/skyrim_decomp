// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Character, AIProcess, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6a55c0, Actor::Function6a5540, Unk6a5540, Unk6a5540::Function78fd60, AIProcess::Function6f41d0, Function11b7070, Unk4e0270, Unk4e0270::Function4e0270, Unk4e0270::Function4e0340, unk00: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class Character;

class Unk4e0270
{
public:
    void* Function4e0270();
    void* Function4e0340();
};

Unk4e0270** Function11b7070(void* a_arg);

class Unk6a5540
{
public:
    void Function78fd60(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4, void* a_arg5);
};

class AIProcess
{
public:
    void Function6f41d0(Character* a_actor, void** a_arg);
};

class Actor
{
public:
    Unk6a5540* Function6a5540();

    std::uint8_t unk00[0xF8];  // 00
    AIProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

class Character : public Actor
{
public:
    void Function6a55c0(void* a_arg1, float a_arg2, void* a_arg3);
};
