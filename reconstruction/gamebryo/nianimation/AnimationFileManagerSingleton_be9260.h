// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing; the inline bodies named below are adapted from the cited sibling files and the merged FreeFunction_bc8780.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::RemoveFast and RHandleType::~RHandleType from the sibling files below (CC0-1.0); ReleaseEntryAction from the merged FreeFunction_bc8780.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_6_o2.cpp:713
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:70 (the same method; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416a0000_6_f4.cpp:62
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:539 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// AnimationFileManagerSingleton, AnimationFileInfo, crc32Filename, extension, crc32Path, QueuedAnimation, LoadedAnimation, fileInfo, counter, lockA, lockB, currentAnimation, queuedAnimations, loadedAnimations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationClipLoaderSingleton: EXE_RTTI; partial view
// BSSpinLock, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RHandleType, pEntry, ReleaseEntryAction, apEntry, RemoveFast, auiIndex, auiCount, uiMoveCount, uiAvailable, count, MoveItems, items, destIndex, srcIndex, itemSize, data, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Functionbe9260, a_fileInfo, a_other, FileKey, Find, kNotFound, kLastReference, kQueuedForRelease, handle, item, entry, manager, current, expected, done, found: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "unmapped/support/FreeFunction_bc8780.h"

// Drops one reference to an entry; true when it was the last one and the entry must be queued for release.
inline bool ReleaseEntryAction(Entrybc8780* apEntry)
{
    constexpr long kLastReference = 0x30000001;
    constexpr long kQueuedForRelease = 0x40000000;

    long current = apEntry->state;
    bool done;
    do {
        const long expected = current;
        if (expected == kLastReference) {
            current = apEntry->CompareExchangeState(kQueuedForRelease, expected);
            if (current == expected) {
                return true;
            }
            done = false;
        } else {
            current = apEntry->CompareExchangeState(expected - 1, expected);
            done = current == expected;
        }
    } while (!done);
    return false;
}

// Holds one reference to an entry of the resource database.
class RHandleType
{
public:
    // Gives the reference back; the last one queues the entry for release.
    ~RHandleType()
    {
        Entrybc8780* const entry = pEntry;
        if (entry) {
            Managerbc8780* const manager = static_cast<Managerbc8780*>(Global32045f0::unk);
            if (ReleaseEntryAction(entry)) {
                manager->queue.Enqueue(entry);
            }
        }
    }

    Entrybc8780* pEntry;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

class BSTArrayBase
{
public:
    void MoveItems(void* items, std::uint32_t destIndex, std::uint32_t srcIndex, std::uint32_t count, std::uint32_t itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T&       operator[](std::uint32_t auiIndex) { return static_cast<T*>(data)[auiIndex]; }
    const T& operator[](std::uint32_t auiIndex) const { return static_cast<const T*>(data)[auiIndex]; }

    // Removes elements and fills the gap with the last ones.
    void RemoveFast(std::uint32_t auiIndex, std::uint32_t auiCount)
    {
        std::uint32_t       uiMoveCount = auiCount;
        const std::uint32_t uiAvailable = size - auiIndex - auiCount;
        if (uiAvailable < uiMoveCount) {
            uiMoveCount = uiAvailable;
        }
        T* item = static_cast<T*>(data) + auiIndex;
        for (std::uint32_t i = 0; i < auiCount; ++i) {
            item->~T();
            ++item;
        }
        MoveItems(data, auiIndex, size - uiMoveCount, uiMoveCount, sizeof(T));
        size -= auiCount;
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Partial view: the slots after the destructor are left out.
class IAnimationClipLoaderSingleton
{
public:
    virtual ~IAnimationClipLoaderSingleton();  // 00
};

class AnimationFileManagerSingleton : public IAnimationClipLoaderSingleton
{
public:
    struct AnimationFileInfo
    {
        // The name and the extension of the file as one value.
        std::uint64_t FileKey() const { return (static_cast<std::uint64_t>(extension) << 32) | crc32Filename; }

        // Tells whether both name the same file.
        bool operator==(const AnimationFileInfo& a_other) const { return crc32Path == a_other.crc32Path && FileKey() == a_other.FileKey(); }

        std::uint32_t crc32Filename;  // 00
        std::uint32_t extension;      // 04; four characters
        std::uint32_t crc32Path;      // 08
    };

    struct QueuedAnimation
    {
        std::uint32_t     unk00;     // 00
        AnimationFileInfo fileInfo;  // 04
    };

    struct LoadedAnimation
    {
        RHandleType       handle;    // 00
        AnimationFileInfo fileInfo;  // 08
        std::uint16_t     counter;   // 14
    };
    static_assert(sizeof(LoadedAnimation) == 0x18, "LoadedAnimation size");

    ~AnimationFileManagerSingleton() override;  // 00

    bool Functionbe9260(const AnimationFileInfo& a_fileInfo);  // compared: 0xbe9260

    // The place of a file in the list of loaded animations, or kNotFound.
    std::uint32_t Find(const AnimationFileInfo& a_fileInfo) const
    {
        const std::uint32_t count = loadedAnimations.size;
        std::uint32_t       found = kNotFound;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (a_fileInfo == loadedAnimations[i].fileInfo) {
                found = i;
            }
        }
        return found;
    }

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint32_t             unk08;             // 08
    BSSpinLock                lockA;             // 0C
    BSSpinLock                lockB;             // 14
    LoadedAnimation           currentAnimation;  // 20
    BSTArray<QueuedAnimation> queuedAnimations;  // 38
    BSTArray<LoadedAnimation> loadedAnimations;  // 50
};
static_assert(offsetof(AnimationFileManagerSingleton, loadedAnimations) == 0x50, "loadedAnimations offset");
