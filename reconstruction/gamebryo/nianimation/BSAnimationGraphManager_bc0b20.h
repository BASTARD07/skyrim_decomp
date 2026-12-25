// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; ResetChannelArray was then named and split off after them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_f4.cpp:163
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:43 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_e_f4.cpp:115 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: ResetChannelArray, from the second cited file; array begin and end have the same shape there.
// BSSpinLock, BSSpinLockGuard: declared in bscore/BSSpinLock.h and bscore/BSSpinLockGuard_199fa0.h, labelled there
// ResetChannelArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAnimationGraphManager, BSAnimationGraphChannel, PollChannelUpdateImpl, ResetImpl, a_arg1, BSTSmartPointer, BSTArray, begin, end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// boundChannels, bumpedChannels, graphs, subManagers, variableCache, updateLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the first and the last have their type here
// Functionbc0b20, Functionbc22d0, a_channels, a_input, a_flag, ptr, refCount, unk0C, unk14: GUESS(low)
// BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named after the accessors there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

// Partial view of a channel: the slots up to the reset.
class BSAnimationGraphChannel
{
public:
    virtual ~BSAnimationGraphChannel();                   // 00
    virtual void PollChannelUpdateImpl(bool a_arg1) = 0;  // 01
    virtual void ResetImpl() = 0;                         // 02
};

// Partial view of a counted pointer: only the pointer itself is used here.
template <class T>
struct BSTSmartPointer
{
    // The object pointed to.
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// Partial view of an array on the heap; an empty one has no first or last element.
template <class T>
class BSTArray
{
public:
    // The first element.
    T* begin() const { return size ? data : nullptr; }
    // One past the last element.
    T* end() const { return size ? data + size : nullptr; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>) == 0x18, "BSTArray size");

// Partial view of the graph manager up to its first lock.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    bool Functionbc0b20(void* a_input);               // compared: 0xbc0b20
    bool Functionbc22d0(void* a_input, bool a_flag);  // callee at 0xbc22d0

    // Resets every channel of the array.
    void ResetChannelArray(BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>& a_channels)
    {
        for (BSTSmartPointer<BSAnimationGraphChannel>& channel : a_channels) {
            channel->ResetImpl();
        }
    }

    std::uint32_t refCount;                                          // 08
    std::uint32_t unk0C;                                             // 0C
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>> boundChannels;  // 10
    std::uint64_t bumpedChannels[3];                                 // 28
    std::uint64_t graphs[3];                                         // 40
    std::uint64_t subManagers[3];                                    // 58
    std::uint64_t variableCache[6];                                  // 70
    BSSpinLock    updateLock;                                        // A0
};
static_assert(offsetof(BSAnimationGraphManager, boundChannels) == 0x10, "boundChannels offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "updateLock offset");
