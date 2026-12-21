// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// GetCurrentThreadId, ReleaseSemaphore: OBSERVED; Windows API functions the image imports
// Function196be0, Obj196be0, Thread196be0, Global196be0, Functionfc27b0, Functionce4190, g_global196be0, thread, threadId, semaphore, stopFlag, unk00, unk44, unk58, unk60, unk61, unkB0, unkF0, unkF8, unk100, unk108, unk110, unk118, unk120: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_handle, long a_count, long* a_prev);

class Thread196be0
{
public:
    void Functionfc27b0();
    void Functionce4190();

    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t threadId;     // 40
    std::uint8_t  unk44[0x14];  // 44
    void*         semaphore;    // 58
    std::uint8_t  stopFlag;     // 60
};
static_assert(offsetof(Thread196be0, threadId) == 0x40, "Thread196be0::threadId offset");
static_assert(offsetof(Thread196be0, semaphore) == 0x58, "Thread196be0::semaphore offset");
static_assert(offsetof(Thread196be0, stopFlag) == 0x60, "Thread196be0::stopFlag offset");

class Obj196be0
{
public:
    std::uint8_t  unk00[0xB0];  // 00
    Thread196be0* thread;       // B0
};
static_assert(offsetof(Obj196be0, thread) == 0xB0, "Obj196be0::thread offset");

struct Global196be0
{
    std::uint8_t  unk00[0xF0];  // 00
    std::uint64_t unkF0;        // F0
    std::uint64_t unkF8;        // F8
    std::uint64_t unk100;       // 100
    std::uint64_t unk108;       // 108
    std::uint64_t unk110;       // 110
    std::uint64_t unk118;       // 118
    std::uint64_t unk120;       // 120
};
extern Global196be0* g_global196be0;

void Function196be0(Obj196be0* a_obj);
