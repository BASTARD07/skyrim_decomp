// Source exposure: mixed (community headers and run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Task_1296e60, TaskDeleter_1296e60, MakeTask_1296e60, a_key, a_owner, unk00: GUESS(low) STANDIN
// TextPairKey: from bscore/BSUserContent_584ba0.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSUserContent_584ba0.h"
#include "../../bscore/MemoryManager.h"

// Something that is started for a piece of user content.
class Task_1296e60
{
public:
    Task_1296e60(BSPlatform::TextPairKey a_key, void* a_owner);  // callee at 0x1298720

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t unk00[0xB0];  // 00
};

// Ends a task that nobody holds any more.
struct TaskDeleter_1296e60
{
    void operator()(Task_1296e60* a_task) const;
};

std::shared_ptr<Task_1296e60> MakeTask_1296e60(BSPlatform::TextPairKey a_key, void* a_owner);  // compared: 0x1296e60
