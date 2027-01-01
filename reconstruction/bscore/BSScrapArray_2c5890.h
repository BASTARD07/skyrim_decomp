// Source exposure: mixed (community declarations; the executable's run-time type information; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: original declarations; the bodies named below follow the sources named there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray::Add (fo4-private@1b765c70 src/BSCore/BSTArray.h:332, author-permission, through the merged bscore/BSTArray_3aa130.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:213 resembles BSScrapArray::~BSScrapArray (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140030000_d_f4.cpp:248 resembles BSScrapArray::data (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (found by the origin check; nothing was adapted from it; CC0-1.0)
// BSScrapArrayAllocator, BSTArrayBase, IAllocatorFunctor, BSScrapArray, size, clear, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bscore/BSScrapArray.h brings its own BSTArray
// BSTArrayAllocatorFunctor: EXE_RTTI
// AddUninitialized, Add: SIBLING(fo4-private@1b765c70, author-permission)
// ConstructItem: SYMBOLS(tesv-2013-map); ConstructItems there
// kNoRoom, storage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The storage of an array that lives only for the length of a function.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an array and its growth step.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount,
            std::uint32_t a_itemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;      // 02
        virtual ~IAllocatorFunctor() {}           // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes room for one more element and returns its index.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

// Hands the calls of the array base on to the storage of the array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;  // 00
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount,
        std::uint32_t a_itemSize) const override;  // 01
    void Deallocate() const override;              // 02

    Allocator* storage;  // 08
};

// An array in memory that is given back at the end of the function.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    static constexpr std::uint32_t kNoRoom = 0xFFFFFFFF;

    BSScrapArray() {}

    ~BSScrapArray() { clear(true); }

    // Destroys the elements in order and empties the array; the storage goes back only when asked for.
    void clear(bool a_deallocate)
    {
        if (_data) {
            const std::uint32_t count = _size;
            T*                  item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            if (a_deallocate) {
                Deallocate();
            }
            _size = 0;
        }
    }

    // Appends a copy of an element and returns its index.
    std::uint32_t Add(const T& a_item);  // callee at 0x2d3d80 for a reference

    // Appends an element made of a_item; returns its index, or kNoRoom when there is no room.
    template <class U>
    std::uint32_t Add(U a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
        if (index != kNoRoom) {
            ConstructItem(index, a_item);
        }
        return index;
    }

    T* data() const { return static_cast<T*>(_data); }

    // One element; the index is not checked.
    T& operator[](std::uint32_t a_index) { return data()[a_index]; }

private:
    void ConstructItem(std::uint32_t a_index, T a_item) { new (&data()[a_index]) T(a_item); }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");
