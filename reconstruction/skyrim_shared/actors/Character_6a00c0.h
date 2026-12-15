// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, PlayerCharacter, AIProcess, TESForm, TESObjectREFR, TESPackage, singleton, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6a00c0, AIProcess::Function6e9700, AIProcess::Function6e9740, unk08, unk24, unk30, GetPackageThatIsRunning, unk00: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleSmartPointer.h"

class TESPackage
{
public:
    std::uint8_t unk00[0x24];  // 00
    std::uint8_t unk24;        // 24
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    std::uint8_t      unk08[0x18];      // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:

};

class AIProcess
{
public:
    TESPackage*      GetPackageThatIsRunning();
    ObjectRefHandle Function6e9700();
    bool             Function6e9740();
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk30[0xC8];  // 30
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

class Character : public Actor
{
public:
    bool Function6a00c0();
};
