// Source exposure: mixed (community headers; sibling sources; sibling symbol map; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: declarations follow CommonLibSSE-NG; one declaration of the array classes for the units that share them. The merged bscore/BSTArray_ce0a20.h has the same classes without the inline release of a scratch array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the capacity constructor, the destructor and operator[], from f4g_1400fc840.cpp:33 and f4g_140ea4240.cpp:119; PushBack, from f4blk_140810000_d_f4.cpp:260; Find, from f4blk_1405d0000_6_f4.cpp:102; ReserveMore, from f4blk_1407f0000_b_o2.cpp:412 (all CC0-1.0); Add, from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) by way of the merged bscore/BSTArray_3aa130.h, with the same steps in the sibling file f4blk_140810000_d_f4.cpp:50
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:119
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:260
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_6_f4.cpp:102
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_b_o2.cpp:412
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:50
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:955
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d80000_4_f4_mbsscraparray-bstarray-hkdisablemathconstructors.cpp:50 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:306 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_4_f4_mbsscraparray-bstarrayheap-bstarray.cpp:101 resembles BSTArray::Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_7_f4_mbsscraparray-bstarray.cpp:85 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_6_f4_mbsscraparray-bstarray.cpp:76 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:212 resembles BSTArray::BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080c450.cpp:242 resembles BSTArray::BSTArray (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140317520.cpp:55 resembles BSTArray::operator[] (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_a_f5_mnipoint3ops.cpp:124 resembles BSTArray::Find (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_3_f5_mbstarray.cpp:64 resembles BSTArray::Add (named by the origin check after the code was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14057b9d0.cpp:49 resembles BSTArray::PushBack (named by the origin check after the code was written; CC0-1.0)
// a_elementSize: GUESS(low)
// BSTArray, BSScrapArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTSmallArrayHeapAllocator, IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSTSmallArrayHeapAllocator::Data, _allocator, _data, _capacity, _size, _local, heap, local, size, capacity, data, operator[], a_num, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// AddUninitialized, SetAllocSize: SYMBOLS(tesv-2013-map); as in the merged unit bsscript/TESNPC_3c5590.h
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bscore/BSTArray_ce0a20.h
// BSTArray::PushBack, BSTArray::Add, BSTArray::Find, BSTArray::ForEach, arItem, arFunctor, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_capacity, a_count, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functor, found, allocator, ReserveMore, a_allocator, a_allocSize, a_newSize, a_index, kNoIndex: GUESS(low)
// ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class ScrapHeap;

// The element count of an engine array, and the work that does not depend on the type of the elements.
class BSTArrayBase
{
public:
    // How the shared work reaches the storage of the array it is done for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
                                std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) const = 0;
        virtual void Deallocate() const = 0;
        // Holds nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    // The index that stands for "none".
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes the first room of a new array.
    bool InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce09f0
    // Reserves one more slot; returns its index or kNoIndex.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_elementSize);  // callee at 0xce0a20
    // Makes room for a number of elements.
    bool SetAllocSize(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_elementSize);  // callee at 0xce0c10

    // How many elements the array holds.
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    // Gives the block back.
    void Deallocate();

    // How many elements the block has room for.
    std::uint32_t capacity() const { return _capacity; }
    // The elements.
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    // How many elements the block has room for.
    std::uint32_t capacity() const { return _capacity; }
    // The elements.
    void* data() const { return _data; }

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The storage of a small array: elements in place, or a heap block once they no longer fit.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    // How many elements fit.
    std::uint32_t capacity() const { return _capacity; }
    // The elements.
    void* data() { return _local ? static_cast<void*>(_data.local) : _data.heap; }

    std::uint32_t _capacity : 31;  // 00
    std::uint32_t _local : 1;
    union Data
    {
        void*         heap;
        std::uint64_t local[N / 8];
    } _data;  // 08
};

// Passes an array's storage requests on to its allocator.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the allocator to call.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
                    std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) const override;
    void Deallocate() const override;
    // Holds nothing to release.
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* allocator;  // 08
};

// An engine array of T in the storage Allocator.
template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    using Functor = BSTArrayAllocatorFunctor<Allocator>;

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    // Starts empty; out of line in the image.
    BSTArray();

    // Starts empty, with room for a number of elements.
    explicit BSTArray(std::uint32_t a_capacity) { InitialReserve(Functor(this), a_capacity, sizeof(T)); }

    // Gives the storage back; the elements need no destructor of their own.
    ~BSTArray()
    {
        if (this->_data) {
            Allocator::Deallocate();
            this->_size = 0;
        }
    }

    // The element at an index.
    T&       operator[](std::uint32_t a_index) { return static_cast<T*>(this->data())[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->data())[a_index]; }

    // Hands each element to the functor until the functor is satisfied.
    template <class F>
    void ForEach(F& arFunctor) const;

    // The index of the first element equal to arItem, or -1.
    int Find(const T& arItem) const
    {
        int                 found = -1;
        const std::uint32_t count = this->size();
        for (std::uint32_t i = 0; i < count && found == -1; ++i) {
            if ((*this)[i] == arItem) {
                found = i;
            }
        }
        return found;
    }

    // Makes room for a number of further elements; the count of elements stays.
    void ReserveMore(std::uint32_t a_count)
    {
        if (this->size() + a_count > this->capacity()) {
            SetAllocSize(Functor(this), this->capacity(), this->size() + a_count, sizeof(T));
        }
    }

    // Appends a copy; an array that cannot grow stays as it is. Returns the index of the element, or kNoIndex.
    std::uint32_t Add(const T& arItem)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), this->_capacity, sizeof(T));
        if (index != kNoIndex) {
            new (static_cast<T*>(this->data()) + index) T(arItem);
        }
        return index;
    }

    // Appends an element without a test for room.
    void PushBack(const T& arItem)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), this->_capacity, sizeof(T));
        new (static_cast<T*>(this->data()) + index) T(arItem);
    }
    void PushBack(T&& arItem)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), this->_capacity, sizeof(T));
        new (static_cast<T*>(this->data()) + index) T(static_cast<T&&>(arItem));
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// An array on the scratch heap.
template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");
