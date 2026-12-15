// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// IOManager::WaitForTask: CRASHLOGGER_PDB(59818@2026.10.24)
// IOManager, IOManager::unk00, IOManager::unk40, IOManager::Signal, WaitSignal, BSTask, BSTask::unk00, BSTask::state, kTaskStateFirstWaiting, kTaskStateLastWaiting, kSpinLimit: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

constexpr std::uint32_t kTaskStateFirstWaiting = 3;
constexpr std::uint32_t kTaskStateLastWaiting = 4;
constexpr std::uint32_t kSpinLimit = 10000;

struct BSTask
{
    std::uint8_t unk00[0xC];  // 00
    std::uint32_t state;  // 0C
};
static_assert(offsetof(BSTask, state) == 0xC, "state offset");

struct WaitSignal
{
    void Signal(std::uint32_t* a_value);  // declared only
};

class IOManager
{
public:
    // Wake the manager and sleep in a loop until the task leaves its waiting states.
    void WaitForTask(BSTask* a_task);  // compared: 0xfc30e0

    std::uint8_t unk00[0x40];  // 00
    WaitSignal unk40;  // 40
};
static_assert(offsetof(IOManager, unk40) == 0x40, "unk40 offset");
