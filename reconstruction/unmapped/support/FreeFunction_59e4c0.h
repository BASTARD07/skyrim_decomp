// Source exposure: mixed (pinned image listing; community declarations through bscore/BSSpinLockGuard_199fa0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock, BSSpinLockGuard, Sleep: from bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h, labelled there.
// Function59e4c0, Node_59e4c0, QueueCore_59e4c0, ThreadSlot_59e4c0, Queue_59e4c0: GUESS(low) STANDIN
// next00, data08, head08, tail10, retireLimit18, OnDequeue, core00, hazard0_08, hazard1_10, retiredCount18, retiredHead20, FlushRetired, Dequeue, lock34, GetThreadSlot: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_199fa0.h"

struct Node_59e4c0 {
    Node_59e4c0* next00;
    void* data08;
};
static_assert(offsetof(Node_59e4c0, data08) == 0x8, "Node_59e4c0::data08 offset");

struct QueueCore_59e4c0 {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void OnDequeue() = 0;

    void* head08;
    Node_59e4c0* tail10;
    std::uint32_t retireLimit18;
};
static_assert(offsetof(QueueCore_59e4c0, head08) == 0x8, "QueueCore_59e4c0::head08 offset");
static_assert(offsetof(QueueCore_59e4c0, tail10) == 0x10, "QueueCore_59e4c0::tail10 offset");
static_assert(offsetof(QueueCore_59e4c0, retireLimit18) == 0x18, "QueueCore_59e4c0::retireLimit18 offset");

struct ThreadSlot_59e4c0 {
    std::atomic<QueueCore_59e4c0*> core00;
    Node_59e4c0** hazard0_08;
    Node_59e4c0** hazard1_10;
    std::uint32_t retiredCount18;
    std::uint32_t unk1C;
    Node_59e4c0* retiredHead20;

    void FlushRetired();
};
static_assert(offsetof(ThreadSlot_59e4c0, hazard0_08) == 0x8, "ThreadSlot_59e4c0::hazard0_08 offset");
static_assert(offsetof(ThreadSlot_59e4c0, hazard1_10) == 0x10, "ThreadSlot_59e4c0::hazard1_10 offset");
static_assert(offsetof(ThreadSlot_59e4c0, retiredCount18) == 0x18, "ThreadSlot_59e4c0::retiredCount18 offset");
static_assert(offsetof(ThreadSlot_59e4c0, retiredHead20) == 0x20, "ThreadSlot_59e4c0::retiredHead20 offset");

struct Queue_59e4c0 {
    std::uint8_t unk00[0x34];
    BSSpinLock lock34;

    ThreadSlot_59e4c0* GetThreadSlot();
};
static_assert(offsetof(Queue_59e4c0, lock34) == 0x34, "Queue_59e4c0::lock34 offset");

bool Function59e4c0(Queue_59e4c0* a_queue, void** a_out);  // compared: 0x59e4c0
