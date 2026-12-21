// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function76af90, Function0ce0ab0, ArrayBase76af90, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, CopyRange, data, capacity, unk0C, base, owner, count, a_index, a_value, a_functor, a_data, a_capacity, a_elementSize, a_destination, a_source, a_count, a_owner: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSTArrayHeapAllocator;

template <class Allocator>
struct BSTArrayAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(void* a_owner) :
        owner(a_owner)
    {}
    virtual ~BSTArrayAllocatorFunctor() {}

    void* owner;  // 08
};

struct ArrayBase76af90
{
    bool Function0ce0ab0(const BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>& a_functor,
                         void* a_data, std::uint32_t a_capacity,
                         std::uint32_t a_index, std::uint32_t a_elementSize);

    std::uint32_t count;  // 00
};

template <class T>
inline void CopyRange(T* a_destination, const T* a_source, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_destination[i] = a_source[i];
    }
}

class PlayerCharacter
{
public:
    bool Function76af90(std::uint32_t a_index, const std::uint32_t* a_value);

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    ArrayBase76af90 base;    // 10
};
static_assert(offsetof(PlayerCharacter, data) == 0x00, "data offset");
static_assert(offsetof(PlayerCharacter, capacity) == 0x08, "capacity offset");
static_assert(offsetof(PlayerCharacter, base) == 0x10, "base offset");
