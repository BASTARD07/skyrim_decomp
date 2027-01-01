// Source exposure: mixed (pinned image, community declarations, CrashLogger and sibling symbol names through the process header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, middleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function726fe0, Actor, g_invalidRefHandle, currentFurniture, sitSleepState: GUESS(low)
// ClearFurniture: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "ActorProcess_71fea0.h"

extern std::uint32_t g_invalidRefHandle;

struct ActorState1
{
    std::uint32_t lowBits : 14;
    std::uint32_t sitSleepState : 4;
    std::uint32_t highBits : 14;
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

struct Actor
{
    std::uint64_t unk00[25];
    ActorState1 actorState1;
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
