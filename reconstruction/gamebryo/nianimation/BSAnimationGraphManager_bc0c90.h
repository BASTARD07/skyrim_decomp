// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimationGraphManager, BSAnimationGraphManager::graphs, BSAnimationGraphManager::updateLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimationGraphManager::NotifyAnimationGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIntrusiveRefCounted, BSTSmartPointer: from bscore/BSTSmartPointer_8f9eb0.h, labelled there
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// NotifySubManagers, a_eventName, BSTSmallArray, BShkbAnimationGraph, BShkbAnimationGraph::NotifyAnimationGraph, count, i: GUESS(low)
// unknown10, unknown58, unknownA8: GUESS(low); members this unit does not read
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd6ed0.cpp:246 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../bscore/BSTSmartPointer_8f9eb0.h"
#include "../../bscore/BSSpinLockGuard_199fa0.h"

class BSFixedString;
// One behavior graph; only the notification this unit forwards is needed.
class BShkbAnimationGraph
{
public:
    bool NotifyAnimationGraph(const BSFixedString& a_eventName);
};

// A small array that keeps its single element inside itself.
template <class T>
class BSTSmallArray
{
public:
    T* data() { return _capacity < 0 ? &_local : _heap; }
    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t a_index) { return data()[a_index]; }

    std::int32_t _capacity;   // 00
    std::uint32_t unk04;      // 04
    union
    {
        T* _heap;
        T  _local;
    };                        // 08
    std::uint32_t _size;      // 10
};

// Runs the behavior graphs of one object; partial view with the full base list.
class BSAnimationGraphManager : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphManager();
    std::uint32_t NotifyAnimationGraph(const BSFixedString& a_eventName);  // compared: 0xbc0c90

    // Passes an event to the managers below this one.
    bool NotifySubManagers(const BSFixedString& a_eventName);

    std::uint32_t                                         unk0C;          // 0C
    std::uint8_t                                          unknown10[0x30];  // 10
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>>   graphs;         // 40
    std::uint8_t                                          unknown58[0x48];  // 58
    BSSpinLock                                            updateLock;     // A0
    std::uint8_t                                          unknownA8[0x10];  // A8
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");
static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "BSAnimationGraphManager size");
