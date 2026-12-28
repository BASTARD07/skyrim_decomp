// Source exposure: mixed (pinned image listing; community declarations through bscore/BSSpinLockGuard_199fa0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x59e4c0 Function59e4c0
// Adapted bodies: none
#include "FreeFunction_59e4c0.h"

// Dequeues one item from the hazard-pointer protected lock-free queue under its spin lock.
bool Function59e4c0(Queue_59e4c0* a_queue, void** a_out)
{
    BSSpinLockGuard guard(a_queue->lock34);
    ThreadSlot_59e4c0* const slot = a_queue->GetThreadSlot();
    struct {
        std::uint32_t count;
    } sleeper = { 0u };
    std::atomic<Node_59e4c0*> head(nullptr);
    bool result = false;
    // Order subsequent hazard-pointer loads after thread-slot acquisition.
    _mm_lfence();
    for (;;) {
        head.store(
            static_cast<Node_59e4c0*>(slot->core00.load(std::memory_order_relaxed)->head08),
            std::memory_order_relaxed);
        *slot->hazard0_08 = head.load(std::memory_order_relaxed);
        QueueCore_59e4c0* const coreCheck1 = slot->core00.load(std::memory_order_relaxed);
        if (head.load(std::memory_order_relaxed) == coreCheck1->head08) {
            Node_59e4c0* const tail = slot->core00.load(std::memory_order_relaxed)->tail10;
            std::atomic<Node_59e4c0*> next(head.load(std::memory_order_relaxed)->next00);
            *slot->hazard1_10 = next.load(std::memory_order_relaxed);
            QueueCore_59e4c0* const coreCheck2 = slot->core00.load(std::memory_order_relaxed);
            if (head.load(std::memory_order_relaxed) == coreCheck2->head08) {
                if (next.load(std::memory_order_relaxed) == nullptr ||
                    head.load(std::memory_order_relaxed) == tail) {
                    *slot->hazard0_08 = nullptr;
                    result = false;
                    *a_out = nullptr;
                    break;
                }
                *a_out = head.load(std::memory_order_relaxed)->data08;
                head.load(std::memory_order_relaxed)->data08 = nullptr;
                // Publish payload clearance before advancing the shared queue head pointer.
                _mm_sfence();
                Node_59e4c0* const expected = head.load(std::memory_order_relaxed);
                Node_59e4c0* const desired = next.load(std::memory_order_relaxed);
                // Atomically advance the shared queue head pointer to the next node.
                const bool swapped = _InterlockedCompareExchangePointer(
                    &slot->core00.load(std::memory_order_relaxed)->head08,
                    desired,
                    expected) == expected;
                // Ensure the head pointer swap is globally visible before reclaiming the old head node.
                _mm_mfence();
                if (swapped) {
                    slot->core00.load(std::memory_order_relaxed)->OnDequeue();
                    *slot->hazard0_08 = nullptr;
                    *slot->hazard1_10 = nullptr;
                    Node_59e4c0* const retired = head.load(std::memory_order_relaxed);
                    retired->data08 = nullptr;
                    retired->data08 = slot->retiredHead20;
                    slot->retiredHead20 = retired;
                    ++slot->retiredCount18;
                    const std::uint32_t retiredCount = slot->retiredCount18;
                    if (retiredCount == slot->core00.load(std::memory_order_relaxed)->retireLimit18) {
                        slot->FlushRetired();
                    }
                    result = true;
                    break;
                }
            }
        }
        if (sleeper.count < 10000u) {
            ++sleeper.count;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    return result;
}
