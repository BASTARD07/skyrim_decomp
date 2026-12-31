// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, type information of the image, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; scrap array template reused from included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Cell_284d90, ActorRef_284d90, RegionList_284d90, Player_284d90, RandomGen_284d90, g_player_284d90, CheckEntry_284d90, Function284d90: GUESS(low) STANDIN
// BSTArray, BSScrapArray: from included header, labelled there
#pragma once

#include "../../bscore/BSScrapArray.h"

#include <cstddef>
#include <cstdint>

struct Cell_284d90
{
    std::uint8_t unk00[0x40];  // 00
    std::uint8_t flags40;      // 40
};
static_assert(offsetof(Cell_284d90, flags40) == 0x40, "layout");

struct ActorRef_284d90
{
    void* GetWorldSpace();  // callee at 0x2f3e00

    std::uint8_t unk00[0x60];   // 00
    Cell_284d90* parentCell60;  // 60
};
static_assert(offsetof(ActorRef_284d90, parentCell60) == 0x60, "layout");

struct RegionList_284d90
{
    std::uint8_t    unk00[0xB8];  // 00
    BSTArray<void*> entriesB8;    // B8
};
static_assert(offsetof(RegionList_284d90, entriesB8) == 0xB8, "layout");

struct Player_284d90
{
    std::uint8_t GetLastIndex(RegionList_284d90* a_list);                     // callee at 0x7557c0
    void         SetLastIndex(RegionList_284d90* a_list, std::uint8_t a_idx); // callee at 0x755860
};

struct RandomGen_284d90
{
    RandomGen_284d90();                                  // callee at 0xce4400
    ~RandomGen_284d90();                                 // callee at 0x173f640
    std::uint32_t Next(std::uint32_t a_max);             // callee at 0xce44e0
};

extern Player_284d90* g_player_284d90;  // data at 0x3230778

void* CheckEntry_284d90(void* a_entry, void* a_space, void** a_fallback);  // callee at 0x2c0aa0

void* Function284d90(RegionList_284d90* a_self, ActorRef_284d90* a_ref, std::uint64_t a_unk);  // compared: 0x284d90
