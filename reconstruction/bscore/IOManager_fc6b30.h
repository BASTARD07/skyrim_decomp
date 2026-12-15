// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// IOManager, IOManager::Functionfc6b30, IOManager::unkE8, IOManager::unk00, IOManager::Functionfc2c50, IOManagerTask, IOManagerTask::unk00, IOManagerTask::unk01, IOManagerTask::unk02, IOManagerTask::unk03, IOManagerTask::unk04, IOManagerTask::unk05, IOManagerTask::unk06, IOManagerTask::Function07, IOManagerTask::unk08, IOManagerTask::unkC, IOManagerTask::packed10, IOManagerTask::bytes10, gTaskCounter: GUESS(low) STANDIN
// kStateDone, kClearIdMask: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Declared as an intrinsic: atomically increments the value and returns the new value.
extern "C" long _InterlockedIncrement(long volatile* a_addend);  // volatile: the intrinsic operand is declared volatile

class IOManagerTask
{
public:
    virtual void unk00();  // 00
    virtual void unk01();  // 01
    virtual void unk02();  // 02
    virtual void unk03();  // 03
    virtual void unk04();  // 04
    virtual void unk05();  // 05
    virtual void unk06();  // 06
    virtual void Function07();  // 07

    std::uint8_t unk08[0x4];  // 08
    std::int32_t unkC;  // 0C
    union
    {
        std::int64_t packed10;  // 10
        std::uint8_t bytes10[8];  // 10
    };
};
static_assert(offsetof(IOManagerTask, unkC) == 0x0C, "IOManagerTask::unkC offset");
static_assert(offsetof(IOManagerTask, packed10) == 0x10, "IOManagerTask::packed10 offset");

extern std::int32_t gTaskCounter;

class IOManager
{
public:
    // Resets the task's byte at +0x12 if its priority is within range, runs it and refreshes its id until done.
    bool Functionfc6b30(IOManagerTask* a_task);  // compared: 0xfc6b30
    bool Functionfc2c50(IOManagerTask* a_task);  // callee, declared only

    std::uint8_t unk00[0xE8];  // 00
    std::int32_t unkE8;  // E8
};
