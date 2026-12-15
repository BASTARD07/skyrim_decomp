// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, PlayerCharacter, AIProcess, NiPoint3, singleton, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function688200, Character::Function69ff80, Character::Function687cd0, Character::Function2f40e0, AIProcess::Function6f5120, AIProcess::Function6f5140, Unk6f5140, Unk6f5140::Function49a190, g_209f5d8, g_3275608, unk00, unkAE8, IsFartherThan: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class Character;
class PlayerCharacter;

class Unk6f5140
{
public:
    NiPoint3* Function49a190(NiPoint3* a_out, Character* a_actor);
};

class AIProcess
{
public:
    bool       Function6f5120();
    Unk6f5140* Function6f5140();
};

class Character
{
public:
    void  Function688200();

    // True when the point of the target is further away than the radius.
    bool IsFartherThan(Unk6f5140* a_target, float a_radius)
    {
        NiPoint3 position;
        return Function2f40e0(a_target->Function49a190(&position, this)) > a_radius * a_radius;
    }
    bool  Function69ff80(PlayerCharacter* a_other);
    void  Function687cd0(bool a_arg);
    float Function2f40e0(NiPoint3* a_point);

    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;

    std::uint8_t unk00[0xAE8];  // 00
    float        unkAE8;        // AE8
};
static_assert(offsetof(PlayerCharacter, unkAE8) == 0xAE8, "PlayerCharacter::unkAE8 offset");

extern float g_209f5d8;
extern float g_3275608;
