// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTCommonScrapHeapMessageQueue_gs_T1_ge_: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTCommonScrapHeapMessageQueue_gs_T1_ge_::~BSTCommonScrapHeapMessageQueue_gs_T1_ge_: CRASHLOGGER_PDB(59818@2026.10.24); dtor_impl_1405BA050
// BSTMessageQueue, BSTCommonMessageQueue, QueueMessage, TryPop, DoTryPop, Slot01 to Slot05, lock, pad0C, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct QueueMessage
{
    std::uint8_t data[0x80];  // 00
};
static_assert(sizeof(QueueMessage) == 0x80, "QueueMessage size");

class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue() {}  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual bool DoTryPop(QueueMessage& a_out);  // 06
};

class BSTCommonScrapHeapMessageQueue_gs_T1_ge_ : public BSTMessageQueue
{
public:
    ~BSTCommonScrapHeapMessageQueue_gs_T1_ge_() override;  // compared: 0x660360

    bool TryPop(QueueMessage& a_out)
    {
        // Acquire the queue lock atomically before popping.
        bool popped = (_InterlockedCompareExchange(&lock, 1, 0) == 0);
        if (popped) {
            // Order subsequent queue reads after acquiring the lock.
            _mm_mfence();
            popped = DoTryPop(a_out);
            // Order queue updates before releasing the lock.
            _mm_mfence();
            // Release the queue lock atomically after popping.
            _InterlockedCompareExchange(&lock, 0, 1);
        }
        return popped;
    }

    long          lock;   // 08
    std::uint32_t pad0C;  // 0C
};
static_assert(offsetof(BSTCommonScrapHeapMessageQueue_gs_T1_ge_, lock) == 0x08, "lock offset");
