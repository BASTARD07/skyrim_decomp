// Source exposure: mixed (community headers, CrashLogger PDB names and the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, TESObjectREFR, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6794c0, AIProcess::Function725300, AIProcess::Function7253c0, AIProcess::Function725400, AIProcess::Function726fe0, AIProcess::Function71fec0, Function2f60c0, Function2ff520, RefHandle67f470, g_handle219e55c, value: STANDIN GUESS(low)
// AIProcess::processLevel: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/AIProcess_66fc60.h
#pragma once

#include "AIProcess_66fc60.h"
#include "Character_674d70.h"
#include <cstddef>
#include <cstdint>

struct RefHandle67f470
{
    std::uint32_t value;  // 00
};

extern RefHandle67f470 g_handle219e55c;

static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");

RefHandle67f470* Function2f60c0(TESObjectREFR* a_target, RefHandle67f470* a_out);
bool             Function2ff520(TESObjectREFR* a_target, std::uint32_t a_arg2, Character* a_actor, bool a_arg4, bool a_arg5);
