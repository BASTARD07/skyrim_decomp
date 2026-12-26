// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_winRelease1343bc0, g_winGetLastError1343bc0, Worker1343bc0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, OnError, unk08, activePtr, unk198, state208, state20C, unk210, handle3190, total3198, error319C, unk31A0, flag31A2, NotifyBytes, Finalize, OnWriteComplete: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
extern std::int32_t (__stdcall* g_winRelease1343bc0)(void* a_handle, std::int32_t a_arg);
extern std::uint32_t (__stdcall* g_winGetLastError1343bc0)();
}

struct Worker1343bc0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool OnError();

    std::uint8_t unk08[0x188]; // 0x0008
    // volatile: read concurrently as an atomic pointer in worker completion handling.
    void* volatile activePtr;  // 0x0190
    std::uint8_t unk198[0x70]; // 0x0198
    // volatile: updated via interlocked exchange across worker threads.
    volatile long state208;    // 0x0208
    // volatile: updated via interlocked exchange across worker threads.
    volatile long state20C;    // 0x020C
    std::uint8_t unk210[0x2F80]; // 0x0210
    void* handle3190;          // 0x3190
    std::uint32_t total3198;   // 0x3198
    std::uint32_t error319C;   // 0x319C
    std::uint16_t unk31A0;     // 0x31A0
    // volatile: updated via interlocked exchange across worker threads.
    volatile char flag31A2;    // 0x31A2

    void NotifyBytes(std::uint64_t a_bytes);
    void Finalize();
    void OnWriteComplete(std::uint32_t a_bytes);
};
static_assert(offsetof(Worker1343bc0, activePtr) == 0x190, "activePtr offset");
static_assert(offsetof(Worker1343bc0, state208) == 0x208, "state208 offset");
static_assert(offsetof(Worker1343bc0, handle3190) == 0x3190, "handle3190 offset");
static_assert(offsetof(Worker1343bc0, flag31A2) == 0x31A2, "flag31A2 offset");
