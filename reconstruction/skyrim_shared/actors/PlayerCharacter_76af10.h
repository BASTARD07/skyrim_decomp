// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Function76af10, BSTArrayBase, IAllocatorFunctor, BSScrapArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, ChangeCapacity, CopyRange, owner, data, capacity, size: GUESS(low); stand-in members and classes
#pragma once

#include <cstddef>
#include <cstdint>

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;
        virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
                                std::uint32_t a_backCount, std::uint32_t a_itemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() = default;
    };

    bool ChangeCapacity(IAllocatorFunctor& a_allocator, void* a_data, std::uint32_t a_capacity,
                        std::uint32_t a_minimum, std::uint32_t a_itemSize);

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

class BSScrapArrayAllocator
{
public:
    void* unk00;                // 00
    void* data;                 // 08
    std::uint32_t capacity;     // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(BSScrapArrayAllocator, data) == 0x08, "BSScrapArrayAllocator data offset");
static_assert(offsetof(BSScrapArrayAllocator, capacity) == 0x10, "BSScrapArrayAllocator capacity offset");
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : owner(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
                    std::uint32_t a_backCount, std::uint32_t a_itemSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;
};

template <class T>
inline void CopyRange(T* a_destination, const T* a_source, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_destination[i] = a_source[i];
    }
}

template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
};

class PlayerCharacter : public BSScrapArray<void*>
{
public:
    bool Function76af10(std::uint32_t a_index, void* const* a_value);  // compared: 0x76af10
};
