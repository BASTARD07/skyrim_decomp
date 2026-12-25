// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources and symbol files through merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the array and heap bodies follow the merged bsscript/SkyrimVM_9d96a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, BSSpinLock, array_reserve::BSTArrayAllocatorFunctor, array_reserve::IAllocatorFunctor: from the included headers, labelled there
// AnimationFileManagerSingleton, AnimationFileInfo, crc32Filename, extension, crc32Path, QueuedAnimation, fileInfo, lockA, lockB, currentAnimation, LoadedAnimation, counter, queuedAnimations, a_start, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArray, AddUninitialized, Add, ConstructItems, QSize, QBuffer, QAllocSize, Find, BSTBinaryHeap, BSTPriorityQueue, Push, PushImpl, AdjustPriorityHelper, MoveUp, MoveDown: SYMBOLS(tesv-2013-map); as the merged bsscript/SkyrimVM_9d96a0.h labels them
// Functionbe8f30, Functionbe93f0, FileKey, BSTArrayNoIndex, uses, array, kMemoryContext, a_fileInfo, a_other, a_uses, a_item, a_index, a_array, a_value, a_flag, a_functor, a_allocSize, a_elementSize, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140317520.cpp:55 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427f0000_b_o2.cpp:72 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:261 resembles BSTArray::AddUninitialized (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:313 resembles BSTArray::ConstructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_d_o2.cpp:592 resembles BSTBinaryHeap::PushImpl (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArray, Find, BSTBinaryHeap and BSTPriorityQueue follow the merged bsscript/SkyrimVM_9d96a0.h; AnimationFileInfo::FileKey and AnimationFileInfo::operator== follow the merged bssystem/EntryDBBase_20bd20.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "unmapped/represented/BSTArrayReserve.h"

constexpr std::uint32_t BSTArrayNoIndex = 0xFFFFFFFF;

// The element count of an engine array.
class BSTArrayBase
{
public:
    std::uint32_t QSize() const { return _size; }

    std::uint32_t AddUninitialized(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_allocSize, std::uint32_t a_elementSize);  // callee at 0xce0a20

private:
    std::uint32_t _size;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         QBuffer() const { return _data; }
    std::uint32_t QAllocSize() const { return _capacity; }

private:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// An engine array.
template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T&       operator[](std::uint32_t a_index) { return static_cast<T*>(this->QBuffer())[a_index]; }
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(this->QBuffer())[a_index]; }

    // Appends a copy and returns its place, or BSTArrayNoIndex when there is no memory.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != BSTArrayNoIndex) {
            ConstructItems(index, 1, a_item);
        }
        return index;
    }

private:
    // Makes room for one more element and returns its place.
    std::uint32_t AddUninitialized()
    {
        return static_cast<BSTArrayBase*>(this)->AddUninitialized(array_reserve::BSTArrayAllocatorFunctor<Allocator>(*this), this->QAllocSize(), sizeof(T));
    }

    // Constructs a run of copies.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* item = static_cast<T*>(this->QBuffer()) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (item) T(a_item);
            ++item;
        }
    }
};
static_assert(sizeof(BSTArray<void*, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");

// The place of the first element that equals a value, or BSTArrayNoIndex.
template <class T, class Allocator, class U>
std::uint32_t Find(const BSTArray<T, Allocator>& a_array, const U& a_value)
{
    std::uint32_t found = BSTArrayNoIndex;
    for (std::uint32_t i = 0, size = a_array.QSize(); i < size && found == BSTArrayNoIndex; ++i) {
        const T* const items = static_cast<const T*>(a_array.QBuffer());
        if (items[i] == a_value) {
            found = i;
        }
    }
    return found;
}

// A binary heap kept in an array.
template <class T, class Allocator>
class BSTBinaryHeap
{
public:
    // Puts an element back in order after a change; tells whether there is such an element.
    bool AdjustPriorityHelper(std::uint32_t a_index)
    {
        if (a_index < array.QSize()) {
            if (MoveUp(a_index) == a_index) {
                MoveDown(a_index);
            }
            return true;
        }
        return false;
    }

    BSTArray<T, Allocator> array;  // 00

protected:
    // Appends an element and moves it up to its place; tells whether there was room.
    bool PushImpl(const T& a_item)
    {
        const std::uint32_t index = array.Add(a_item);
        const bool          added = index != BSTArrayNoIndex;
        if (added) {
            MoveUp(index);
        }
        return added;
    }

    // noexcept: as the merged bsscript/SkyrimVM_9d96a0.h declares the two; the target's exception data treats neither call as one that may throw
    std::uint32_t MoveUp(std::uint32_t a_index) noexcept;    // callee at 0xbeb8e0
    std::uint32_t MoveDown(std::uint32_t a_index) noexcept;  // callee at 0xbeb640
};

// A queue whose first element is the one with the highest priority.
template <class T>
class BSTPriorityQueue : public BSTBinaryHeap<T, BSTArrayHeapAllocator>
{
public:
    bool Push(const T& a_item) { return this->PushImpl(a_item); }
};

// The name of an animation file, as hashes.
struct AnimationFileInfo
{
    // The name and the extension of the file as one value.
    std::uint64_t FileKey() const { return (static_cast<std::uint64_t>(extension) << 32) | crc32Filename; }

    // Tells whether both name the same file.
    bool operator==(const AnimationFileInfo& a_other) const { return crc32Path == a_other.crc32Path && FileKey() == a_other.FileKey(); }

    AnimationFileInfo(const AnimationFileInfo& a_other) :
        crc32Filename(a_other.crc32Filename), extension(a_other.extension), crc32Path(a_other.crc32Path)
    {}

    std::uint32_t crc32Filename;  // 00
    std::uint32_t extension;      // 04; four characters
    std::uint32_t crc32Path;      // 08
};
static_assert(sizeof(AnimationFileInfo) == 0xC, "AnimationFileInfo size");

// Partial view: the members after the queue are left out.
class AnimationFileManagerSingleton
{
public:
    // A file that waits to be loaded.
    struct QueuedAnimation
    {
        QueuedAnimation(std::uint32_t a_uses, const AnimationFileInfo& a_fileInfo) : uses(a_uses), fileInfo(a_fileInfo) {}

        // Tells whether the entry is for the file.
        bool operator==(const AnimationFileInfo& a_fileInfo) const { return fileInfo == a_fileInfo; }

        std::uint32_t     uses;      // 00; guess: how many clips wait for the file
        AnimationFileInfo fileInfo;  // 04
    };
    static_assert(sizeof(QueuedAnimation) == 0x10, "QueuedAnimation size");

    struct LoadedAnimation
    {
        void*             unk00;     // 00
        AnimationFileInfo fileInfo;  // 08
        std::uint16_t     counter;   // 14
    };
    static_assert(sizeof(LoadedAnimation) == 0x18, "LoadedAnimation size");

    virtual ~AnimationFileManagerSingleton();  // 00

    std::int32_t Functionbe8f30(const AnimationFileInfo& a_fileInfo);  // compared: 0xbe8f30

    std::int32_t Functionbe93f0(const AnimationFileInfo& a_fileInfo, std::uint32_t a_flag);  // callee at 0xbe93f0

    std::uint32_t                     unk08;             // 08
    BSSpinLock                        lockA;             // 0C
    BSSpinLock                        lockB;             // 14
    LoadedAnimation                   currentAnimation;  // 20
    BSTPriorityQueue<QueuedAnimation> queuedAnimations;  // 38
};
static_assert(offsetof(AnimationFileManagerSingleton, queuedAnimations) == 0x38, "AnimationFileManagerSingleton::queuedAnimations offset");
