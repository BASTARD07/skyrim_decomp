// Source exposure: mixed (the pinned image listing and its type information; community declarations; the merged array headers bscore/BSTArray_ce0a20.h and bscore/BSTArray_ce0980.h with the sources named there; locations in the Fallout 4 sibling, reported by the origin check and not opened while drafting).
// Code origin: adapted from the array members of the merged headers bscore/BSTArray_ce0a20.h and bscore/BSTArray_ce0980.h (see Adapted bodies); the rest is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArray::Add, BSTSmallArray::InsertAt, BSTSmallArray::DestructItems, BSTSmallArray::Clear, after the members of BSTArray in reconstruction/bscore/BSTArray_ce0a20.h; BSTSmallArray::RemoveFast and BSTSmallArray::Remove, after RemoveFast and RemoveAt in reconstruction/bscore/BSTArray_ce0980.h; their sources are named there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_3_f4_mbstarray.cpp:69 resembles BSTSmallArray::~BSTSmallArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_2_f4_mbstarray.cpp:273 resembles BSTSmallArray::QItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140843de0.cpp:252 resembles BSTSmallArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Functionce2a40, numbers: GUESS(low)
// BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator: STANDIN EXE_RTTI; the merged bscore/BSTArray_ce0a20.h has them too, but its small storage has no constructor and no Free
// BSTSmallArray, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::BSTArrayBase, BSTArrayBase::~BSTArrayBase, BSTSmallArrayHeapAllocator::Free, BSTSmallArray::QItems, BSTSmallArray::InsertAt, BSTArrayBase::InsertUninitialized, BSTArrayBase::AddUninitialized, BSTArrayBase::MoveItems, BSTArrayBase::SetAllocSize, BSTSmallArray::DestructItems, QBuffer, QAllocSize: GUESS(low); the names that bscore/BSTArray_ce0a20.h uses, where their sources are given
// BSTSmallArray::Add, BSTSmallArray::AddCopies, BSTSmallArray::Remove, BSTSmallArray::RemoveFast, BSTSmallArray::RemoveLast, BSTSmallArray::Clear, BSTSmallArray::operator[], Functor: GUESS(low)
// iSize, iCapacity, pBuffer, cLocal, pAllocator, Size, Count, the parameters and the local variables: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The element count of an engine array and the steps of its growth that do not depend on the storage.
class BSTArrayBase
{
public:
    // How the shared steps reach the storage of the array they work for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;  // 02
        virtual ~IAllocatorFunctor() {}       // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Moves elements inside the storage.
    void MoveItems(void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    // Counts one more element, which is not built yet, and returns its index.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    // The same at a_index; the elements from there on move up. False without memory.
    bool InsertUninitialized(const IAllocatorFunctor& a_allocator, void* a_buffer, std::uint32_t a_allocSize, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0

    // Makes room for a_newSize elements; false without memory.
    bool SetAllocSize(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

    std::uint32_t iSize;  // 00
};

// Hands the calls of the array base on to the storage of the array.
template <class A>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : pAllocator(a_allocator) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;  // 00
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;  // 01
    void Deallocate() const override;  // 02

    A* pAllocator;  // 08
};

// The storage of a small array: its first elements inline, a heap block once they no longer fit.
template <std::size_t Size>
class BSTSmallArrayHeapAllocator
{
public:
    // Starts with the inline storage in use.
    BSTSmallArrayHeapAllocator() : iCapacity(INT32_MIN) {}

    void Free();  // callee at 0xce2900

    // The elements, wherever they are kept.
    void* QBuffer() { return iCapacity < 0 ? cLocal : pBuffer; }

    // How many elements the heap block can hold.
    std::uint32_t QAllocSize() const { return iCapacity & INT32_MAX; }

    std::int32_t iCapacity;  // 00; the sign bit says that the elements are kept inline
    union
    {
        void* pBuffer;
        char  cLocal[Size];
    };  // 08
};

// An engine array that keeps its first Count elements inline.
template <class T, std::size_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    using Functor = BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<sizeof(T) * Count>>;

    BSTSmallArray() = default;
    ~BSTSmallArray() { Clear(true); }

    T* QItems() { return static_cast<T*>(this->QBuffer()); }

    // The element at a position; the index is not checked.
    T& operator[](std::uint32_t a_index) { return QItems()[a_index]; }

    // Appends an element. NOTE: running out of memory is not handled.
    void Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), this->QAllocSize(), sizeof(T));
        new (QItems() + index) T(a_item);
    }

    // Appends a number of equal elements; false without memory.
    bool AddCopies(std::uint32_t a_count, const T& a_item)
    {
        const std::uint32_t newSize = iSize + a_count;
        const bool          grown = SetAllocSize(Functor(this), this->QAllocSize(), newSize, sizeof(T));
        if (grown) {
            T* item = QItems() + iSize;
            for (std::uint32_t i = 0; i < a_count; ++i) {
                new (item) T(a_item);
                ++item;
            }
            iSize += a_count;
        }
        return grown;
    }

    // Puts an element in front of the one at a_index; false without memory.
    bool InsertAt(std::uint32_t a_index, const T& a_item)
    {
        const bool inserted = InsertUninitialized(Functor(this), QItems(), this->QAllocSize(), a_index, sizeof(T));
        if (inserted) {
            new (QItems() + a_index) T(a_item);
        }
        return inserted;
    }

    // Destroys a run of elements.
    void DestructItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* item = QItems() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~T();
            ++item;
        }
    }

    // Removes a run of elements; the ones behind it move down.
    void Remove(std::uint32_t a_index, std::uint32_t a_count)
    {
        if (a_count == iSize) {
            Clear(false);
        } else {
            DestructItems(a_index, a_count);
            const std::uint32_t followers = iSize - a_index - a_count;
            MoveItems(QItems(), a_index, a_index + a_count, followers, sizeof(T));
            iSize -= a_count;
        }
    }

    // Removes a run of elements and fills the gap with the last ones.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = iSize - a_index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        DestructItems(a_index, a_count);
        const std::uint32_t source = iSize - moved;
        MoveItems(QItems(), a_index, source, moved, sizeof(T));
        iSize -= a_count;
    }

    // Removes the last element.
    void RemoveLast()
    {
        DestructItems(iSize - 1, 1);
        --iSize;
    }

    // Forgets all elements; the storage goes back too when that is asked for.
    void Clear(bool a_freeMemory)
    {
        if (this->QBuffer()) {
            DestructItems(0, iSize);
            if (a_freeMemory) {
                this->Free();
            }
            iSize = 0;
        }
    }
};
static_assert(sizeof(BSTSmallArray<float, 3>) == 0x20, "BSTSmallArray size");

// Tries the operations of a small array on a few numbers.
void Functionce2a40();  // 0xce2a40
