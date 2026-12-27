// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function74b720, unk20, unk98, unk2B0, PathEntry74b720, PathLockData74b720, PathingMgr74b720, MakeFromPlayer, MakeFromRef, RequestPath, g_player74b720, g_pathing74b720, g_lockVal74b720, RefQuery74b720, RefAction74b720, a_ref, a_arg, a_flag, a_out, a_target, a_val, a_from, a_to, a_lock, a_mode, a_extra, objFrom, objTo, lockData, val: GUESS(low)
#pragma once

#include <cstdint>
#include "declarations/TESForm.h"

class TESObjectREFR;
class PlayerCharacter;

struct PathEntry74b720
{
    ~PathEntry74b720();  // 0x11b6ab0

    std::uint8_t unk00[0x30];
};
static_assert(sizeof(PathEntry74b720) == 0x30, "PathEntry74b720 size");

struct PathLockData74b720
{
    PathLockData74b720(const std::uint32_t& a_val, bool a_flag);  // 0x4e2480
    ~PathLockData74b720();                                         // 0x4e2550

    std::uint8_t unk00[0x48];
};

struct PathingMgr74b720
{
    PathEntry74b720 MakeFromPlayer(PlayerCharacter* a_target);  // 0x4d71a0
    PathEntry74b720 MakeFromRef(TESObjectREFR* a_target);       // 0x4d7280
    bool RequestPath(PathEntry74b720* a_from, PathEntry74b720* a_to, void* a_arg,
        PathLockData74b720* a_lock, std::uint32_t a_mode, bool a_extra);                 // 0x4d9c30
};

extern PlayerCharacter* g_player74b720;
extern PathingMgr74b720* g_pathing74b720;
extern std::uint32_t g_lockVal74b720;

void* RefQuery74b720(TESObjectREFR* a_ref);  // 0x2f3d30
void RefAction74b720(void* a_arg);           // 0x4e6c70

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t unk20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk98[0x218];  // 98
};
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

class Character : public Actor
{
public:
};
static_assert(sizeof(Character) == 0x2B0, "Character size");

class PlayerCharacter : public Character
{
public:
    void Function74b720(TESObjectREFR* a_ref, void* a_arg, bool a_flag);  // compared: 0x74b720

    std::uint8_t unk2B0[0x930];  // 2B0
};
static_assert(sizeof(PlayerCharacter) == 0xBE0, "PlayerCharacter size");
