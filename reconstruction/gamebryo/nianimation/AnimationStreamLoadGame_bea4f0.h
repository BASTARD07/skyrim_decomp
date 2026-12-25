// Source exposure: mixed (community headers; sibling sources; the pinned image listing and its run-time type information; through the merged units, sibling symbol-file names).
// Code origin: original, except the array bodies, which follow the merged IAnimationGraphManagerHolder_553620.h, and ID (copy constructor, FileKey), which follows the merged EntryDBBase_20bd20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray::Add and BSScrapArray::SetAllocSize from IAnimationGraphManagerHolder_553620.h and bscore/BSTArray2d3e00.h; ID::ID(const ID&) and ID::FileKey from bssystem/EntryDBBase_20bd20.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142522880.cpp:29 resembles BSScrapArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140242360.cpp:91 (BSScrapArray::Add; read after the array bodies were drafted)
// AnimationStreamLoadGame, IAnimationStreamRead: EXE_RTTI
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, data, capacity, size, BSResource::ID, file, ext, dir: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); the name of the accepted unit bscore/BSTArray2d3e00.h
// array_reserve::BSTArrayAllocatorFunctor, array_reserve::IAllocatorFunctor: declared in unmapped/represented/BSTArrayReserve.h
// Functionbea4f0, ReadFlag, GetVersion, ReadID, ReadCount, Slot00, Slot02, Slot03, Slot04, Slot06, Slot08, Slot09, Slot0A, kFirstVersionWithFlag, FileKey, IsEmpty, SetAllocSize, ScrapFunctor, allocator: GUESS(low)
// Add, AddUninitialized, Clear, QBuffer, QAllocSize, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_files, a_flag, a_value, a_item, a_newSize, a_functor, a_capacity, a_itemSize, a_array, a_allocator, a_allocSize, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "unmapped/represented/BSTArrayReserve.h"

namespace BSResource
{
    // The name of a resource file, as three hashes.
    struct ID
    {
        // The name of no file.
        ID() : file(0), ext(0), dir(0) {}
        ID(const ID& a_other) : file(a_other.file), ext(a_other.ext), dir(a_other.dir) {}

        // The two hashes of the file itself in one number.
        std::uint64_t FileKey() const { return (static_cast<std::uint64_t>(ext) << 32) | file; }
        // Tells whether this names no file.
        bool IsEmpty() const { return FileKey() == 0 && dir == 0; }

        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08
    };
    static_assert(sizeof(ID) == 0xC, "ID size");
}

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    void* QBuffer() const { return data; }
    std::uint32_t QAllocSize() const { return capacity; }

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

using ScrapFunctor = array_reserve::BSTArrayAllocatorFunctor<BSScrapArrayAllocator>;

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t AddUninitialized(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// Gives an array room for more elements; false when there is no memory.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// A scratch array whose elements need no destructor.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Forgets the elements and keeps the storage.
    void Clear()
    {
        if (data) {
            size = 0;
        }
    }

    // Gets room for a number of elements.
    bool SetAllocSize(std::uint32_t a_newSize)
    {
        ScrapFunctor functor(*this);
        return SetAllocSize_ce0c10(this, functor, QAllocSize(), a_newSize, sizeof(T));
    }

    // Appends a copy; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        std::uint32_t index;
        {
            ScrapFunctor functor(*this);
            index = AddUninitialized(functor, QAllocSize(), sizeof(T));
        }
        if (index != static_cast<std::uint32_t>(-1)) {
            new (static_cast<T*>(QBuffer()) + index) T(a_item);
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// Partial view: the slots after the last one used are left out.
class IAnimationStreamRead
{
public:
    virtual void         Slot00();                          // 00
    virtual std::uint8_t GetVersion();                      // 01
    virtual void         Slot02();                          // 02
    virtual void         Slot03();                          // 03
    virtual void         Slot04();                          // 04
    virtual bool         ReadID(BSResource::ID& a_value);   // 05
    virtual void         Slot06();                          // 06
    virtual void         ReadFlag(bool* a_value);           // 07
    virtual void         Slot08();                          // 08
    virtual void         Slot09();                          // 09
    virtual void         Slot0A();                          // 0A
    virtual bool         ReadCount(std::uint32_t& a_value);  // 0B
};

class AnimationStreamLoadGame : public IAnimationStreamRead
{
public:
    bool Functionbea4f0(BSScrapArray<BSResource::ID>& a_files, bool* a_flag);  // compared: 0xbea4f0

    // guess: the first save version that carries the flag
    static constexpr std::uint8_t kFirstVersionWithFlag = 0x35;
};
