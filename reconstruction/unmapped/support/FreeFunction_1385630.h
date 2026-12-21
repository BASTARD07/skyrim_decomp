// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WaitForSingleObject, CloseHandle, DestroyThreadHolder, ThreadHolder, DestroyableObject, object, threadHandle, g_callbackGuard3356368, g_callbackSlot3356370, kWaitInfinite: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) std::uint32_t __stdcall WaitForSingleObject(void* a_handle, std::uint32_t a_milliseconds);
extern "C" __declspec(dllimport) std::int32_t __stdcall CloseHandle(void* a_handle);

constexpr std::uint32_t kWaitInfinite = 0xFFFFFFFFu;

extern std::uint64_t g_callbackGuard3356368;
extern void (*g_callbackSlot3356370)(void* a_object);

class DestroyableObject
{
public:
    virtual ~DestroyableObject();
};

struct ThreadHolder
{
    DestroyableObject* object;  // 00
    void* threadHandle;         // 08
};
static_assert(offsetof(ThreadHolder, object) == 0x00, "ThreadHolder::object offset");
static_assert(offsetof(ThreadHolder, threadHandle) == 0x08, "ThreadHolder::threadHandle offset");
static_assert(sizeof(ThreadHolder) == 0x10, "ThreadHolder size");

void DestroyThreadHolder(ThreadHolder* a_holder) noexcept;  // compared: 0x1385630
