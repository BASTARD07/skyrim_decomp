// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSTaskPool, BSTaskPool::sub_1405C1A90: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTaskPool::unk00, BSTaskPool::state, TaskState6670a0, unk00S, semaphore, count, ReleaseSemaphore, handle, releaseCount, previousCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* handle, long releaseCount, long* previousCount);  // rva: 0x17c8430

struct TaskState6670a0 {
    std::uint8_t unk00[0x28];
    void* semaphore;
    long count;
};

static_assert(offsetof(TaskState6670a0, semaphore) == 0x28, "semaphore offset");
static_assert(offsetof(TaskState6670a0, count) == 0x30, "count offset");

class BSTaskPool {
public:
    std::uint64_t unk00;
    TaskState6670a0* state;

    void sub_1405C1A90();  // compared: 0x6670a0
};

static_assert(offsetof(BSTaskPool, state) == 0x08, "state offset");
