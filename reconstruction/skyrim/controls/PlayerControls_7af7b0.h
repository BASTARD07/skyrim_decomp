// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: PlayerControls::Function7af7b0 drafted from the pinned image listing before the cited sibling body of the same function was read; the array members are adapted from the cited siblings
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_6_o2.cpp:1326 (BSTArray::RemoveAt, BSTArray::Clear)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140210000_f_o2.cpp:57 (BSTArray::Find, BSTArray::operator[])
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:651 (BSTArray::Clear)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f2c800.cpp:41 (BSTArray::operator[])
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141200690.cpp:34 (BSTArray::operator[])
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_a_o2.cpp:704 (BSTArray::RemoveAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a97480.cpp:34 (BSTArray::operator[])
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_7_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy-nipoint3ops-nipoint3.cpp:101 (BSTArray::QData)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 (BSTArray::Find)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_3_f4.cpp:218 (the same removal under the lock, there without a real name)
// PlayerControls, PlayerControls::actionInterestedActor, PlayerControls::actorArrayLock, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::MoveItems, BSTArray, T, Allocator, BSTArray::QData, BSTArray::operator[], BSTArray::Find, BSTArray::Clear, BSTArray::RemoveAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerControls::Function7af7b0, a_actor, a_index, Find::a_value, a_data, a_target, a_source, a_count, a_itemSize, ActorHandle::_handle, ActorHandle::operator==, a_rhs, kNotFound, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk14, PlayerControls::unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"

class ActorHandle
{
public:
    bool operator==(const ActorHandle& a_rhs) const { return _handle == a_rhs._handle; }

    std::uint32_t _handle;  // 0
};

class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTArrayBase
{
public:
    // Moves a_count items from index a_source to index a_target.
    void MoveItems(void* a_data, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;   // 0
    std::uint32_t unk14;  // 4
};

// A growable array.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNotFound = static_cast<std::uint32_t>(-1);

    // The item at an index.
    const T& operator[](std::uint32_t a_index) const { return QData()[a_index]; }
    // The first item.
    const T* QData() const { return static_cast<const T*>(Allocator::data); }

    // The index of the first item equal to the value, or kNotFound.
    std::uint32_t Find(const T& a_value) const
    {
        std::uint32_t       found = kNotFound;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if ((*this)[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    // Drops all items but keeps the block.
    void Clear()
    {
        if (this->data) {
            size = 0;
        }
    }

    // Removes the item at an index, keeping the order of the rest.
    void RemoveAt(std::uint32_t a_index)
    {
        if (size == 1) {
            Clear();
        } else {
            MoveItems(this->data, a_index, a_index + 1, size - a_index - 1, sizeof(T));
            --size;
        }
    }
};

// A partial view, without the bases.
class PlayerControls
{
public:
    void Function7af7b0(const ActorHandle& a_actor);  // compared: 0x7af7b0

    std::uint8_t          unk000[0x150];          // 000
    BSTArray<ActorHandle> actionInterestedActor;  // 150
    BSSpinLock            actorArrayLock;         // 168
};
static_assert(offsetof(PlayerControls, actionInterestedActor) == 0x150, "PlayerControls::actionInterestedActor offset");
static_assert(offsetof(PlayerControls, actorArrayLock) == 0x168, "PlayerControls::actorArrayLock offset");
