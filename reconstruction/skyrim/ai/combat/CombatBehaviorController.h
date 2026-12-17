// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing and CrashLogger PDB names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorController, CombatBehaviorController::RemoveThread, BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread, BSTArrayBase, BSTArrayBase::length, ThreadArray, ThreadArray::Find, ThreadArray::EraseAt, ThreadArray::kNoIndex, items, capacity, base, threads, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorThread;

class BSTArrayBase
{
public:
    void RemoveElements(void* a_items, std::uint32_t a_destination, std::uint32_t a_source,
                        std::uint32_t a_moved, std::uint32_t a_elementSize);

    std::uint32_t length;  // 00
};

template <class T>
class ThreadArray
{
public:
    static constexpr std::uint32_t kNoIndex = static_cast<std::uint32_t>(-1);

    std::uint32_t Find(T a_wanted) const
    {
        std::uint32_t found = kNoIndex;
        const std::uint32_t count = base.length;
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if (items[i] == a_wanted) {
                found = i;
            }
        }
        return found;
    }

    void EraseAt(std::uint32_t a_index)
    {
        T* storage = items;
        const std::uint32_t count = base.length;
        if (count == 1) {
            if (storage) {
                base.length = 0;
            }
        } else {
            base.RemoveElements(storage, a_index, a_index + 1, count - a_index - 1, sizeof(T));
            --base.length;
        }
    }

    T*            items;     // 00
    std::uint64_t capacity;  // 08
    BSTArrayBase  base;      // 10
};
static_assert(sizeof(ThreadArray<CombatBehaviorThread*>) == 0x18, "ThreadArray size");

class CombatBehaviorController
{
public:
    void RemoveThread(CombatBehaviorThread* a_thread);  // compared: 0x86e2a0

    std::uint64_t unk00;  // 00
    ThreadArray<CombatBehaviorThread*> threads;  // 08
};
static_assert(offsetof(CombatBehaviorController, threads) == 0x08, "CombatBehaviorController::threads offset");
