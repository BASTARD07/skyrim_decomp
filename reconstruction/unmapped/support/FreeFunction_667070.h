// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function667070, Holder667070, TaskState667070, state, unk00, semaphore, count, ReleaseSemaphore, handle, releaseCount, previousCount, self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* handle, long releaseCount, long* previousCount);  // rva: 0x17c8430

struct TaskState667070 {
    std::uint8_t unk00[0x28];
    void* semaphore;
    long count;
};

static_assert(offsetof(TaskState667070, semaphore) == 0x28, "semaphore offset");
static_assert(offsetof(TaskState667070, count) == 0x30, "count offset");

struct Holder667070 {
    TaskState667070* state;
};

static_assert(offsetof(Holder667070, state) == 0x00, "state offset");

void Function667070(Holder667070* self);  // compared: 0x667070
