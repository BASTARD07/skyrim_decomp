// Source exposure: mixed (community headers; sibling sources; the pinned image's run-time type names; CrashLogger PDB names; the pinned image listing; the sources of the included shared header).
// Code origin: adapted from f4blk_140e70000_7_o2.cpp:494 and the bodies named under Adapted bodies; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_7_o2.cpp:494
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_d_f4_mbsintrusiverefcounted-bstarray.cpp:103 resembles BGSSaveLoadGame::GetFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSSaveLoadGame::GetFlag and the CommandedActorData constructor after f4blk_140e70000_7_o2.cpp:494
// ActorProcess::SetCommandingActor, CommandedActorData::apEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); SaveLoadManager is the name there of BGSSaveLoadGame, and the handle is passed by value there
// CommandedActorData, commandedActor, activeEffect, BGSSaveLoadGame, BGSSaveLoadGame::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// g_commandedActorsLock32442a0, gBGSSaveLoadGame: GUESS(low); spelled as in merged units
// kLoadingBit, BGSSaveLoadGame::unk000: GUESS(low)
// SpinLock6437f0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_785fe0.h"
#include "../../skyrim_shared/world/SpinLock6437f0.h"
#include "ActorProcess_785fe0.h"
#include "MiddleHighProcessData_721a90.h"

extern SpinLock6437f0 g_commandedActorsLock32442a0;

class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kLoadingBit = 1;  // the bit number of the community flag kLoading

    // Tells whether a state flag is set.
    bool GetFlag(std::uint32_t bit) const { return ((flags >> bit) & 1) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");
extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

// An actor under command and the effect that put it there.
struct CommandedActorData
{
    // Remembers the effect; the actor follows later.
    explicit CommandedActorData(ActiveEffect* apEffect) : activeEffect(apEffect) {}

    ActorHandle   commandedActor;  // 00
    ActiveEffect* activeEffect;    // 08
};
static_assert(sizeof(CommandedActorData) == 0x10, "CommandedActorData size");
