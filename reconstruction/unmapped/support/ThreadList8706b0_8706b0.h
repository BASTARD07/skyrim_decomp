// Source exposure: mixed (community declarations; the pinned image listing; skyrim/ai/combat/CombatBehaviorSpawnParallel_8709c0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// Adapted bodies: none.
// 0x8706b0 ThreadList8706b0::SaveGame
// BSTArray, SaveThreads, CombatBehaviorThread: from skyrim/ai/combat/CombatBehaviorSpawnParallel_8709c0.h, labelled there
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as declared in skyrim_shared/saveload/BGSSaveGameBuffer.h
// ThreadList8706b0, ThreadList8706b0::SaveGame, threads, unk18, a_buf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/combat/CombatBehaviorSpawnParallel_8709c0.h"

// A record of the saved game that holds a list of behaviour threads; its class is not known.
class ThreadList8706b0
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buf);  // compared: 0x8706b0

    BSTArray<CombatBehaviorThread*> threads;  // 00
    float                           unk18;    // 18
};
