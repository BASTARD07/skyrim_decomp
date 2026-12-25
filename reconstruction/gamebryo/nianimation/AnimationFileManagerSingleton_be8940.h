// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inline helpers follow the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416a0000_6_f4.cpp:66 (RHandleType::~RHandleType; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1416a7000.cpp:255 (another method of the class; only the name GetGraphFromContext was taken)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:372 resembles BSAutoLock::BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// AutoMemContext, SpinLock6437f0, Global32045f0: from the included headers, labelled there
// AnimationFileManagerSingleton, IAnimationClipLoaderSingleton, Queue, Load, Unload, a_hkbContext, a_clipGenerator, a_synchronizedClipGenerator, AnimationFileInfo, crc32Filename, extension, crc32Path, lockA, lockB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext, hkbCharacter, hkbBehaviorGraph, hkbClipGenerator, hkbNode, BSSynchronizedClipGenerator, character, behaviorGraph, userData, animationBindingIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// BShkbAnimationGraph, GetHashedAnimFromAnimIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// GetGraphFromContext, RHandleType, pEntry, apEntry, BSAutoLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Entrybc8780, Managerbc8780, Queuebc8780, Queuebc8620, Functionbc8620, Enqueue, CompareExchangeState, ReleaseEntryAction, FileKey, IsEmpty, lock, head, tail, next, state, count, queue, held: GUESS(low); names of merged units of this project
// Functionbca110, Functionbe90e0, ClipState, kIdle, kLoading, kLoaded, lists, a_lock, a_desired, a_expected, a_entry, a_order, a_fileInfo, a_index, a_handle, a_context, unk*: GUESS(low)
// Adapted bodies: RHandleType follows f4blk_1416a0000_6_f4.cpp:66; ReleaseEntryAction, Functionbc8620, Enqueue and CompareExchangeState the merged unmapped/support/FreeFunction_bc8780.cpp and Objbc8620.cpp; AnimationFileInfo::FileKey the merged bssystem/EntryDBBase_20bd20.h; BSAutoLock the merged AnimationFileManagerSingleton_be7920.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/world/SpinLock6437f0.h"
#include "unmapped/support/Global32045f0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

class BSSynchronizedClipGenerator;

// A counted entry of the resource database.
class Entrybc8780
{
public:
    // Swaps the state word when it holds the expected value; returns the value it found.
    long CompareExchangeState(long a_desired, long a_expected)
    {
        // atomic: other threads count references in the same word
        return _InterlockedCompareExchange(&state, a_desired, a_expected);
    }

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: other threads count references in it
    volatile long state;  // 0C
    void*         unk10;  // 10
    Entrybc8780*  next;   // 18; the next entry in a queue
};

// A list of entries under its own spin lock.
struct Queuebc8620
{
    // volatile: other threads take and release the lock while this one spins on it
    volatile long lock;    // 00; 1 while held
    std::uint32_t unk04;   // 04
    Entrybc8780*  head;    // 08
    Entrybc8780** tail;    // 10; where the next entry is linked
};

// The entries that wait for their release, in two lists that take turns.
class Queuebc8780
{
public:
    // Appends an entry to the list that the low bit of the order picks.
    // noinline: own body at 0xbc8620, compared in the merged unmapped/support/Objbc8620.cpp and followed here; the image calls it out of line
    __declspec(noinline) void Functionbc8620(Entrybc8780* a_entry, std::uint32_t a_order)
    {
        Queuebc8620* const queue = &lists[a_order & 1];
        if (!a_entry) {
            return;
        }
        // take the spin lock: an atomic swap of 0 for 1, yielding while another thread holds it
        while (_InterlockedCompareExchange(&queue->lock, 1, 0) != 0) {
            ::Sleep(0);
        }
        // full barrier after taking the lock
        _mm_mfence();
        *queue->tail = a_entry;
        queue->tail = &a_entry->next;
        queue->lock = 0;
        // full barrier after releasing the lock
        _mm_mfence();
    }

    // Queues an entry behind everything already counted.
    void Enqueue(Entrybc8780* a_entry) { Functionbc8620(a_entry, count + 1); }

    Queuebc8620  lists[2];  // 00
    std::int32_t count;     // 30
};
static_assert(offsetof(Queuebc8780, count) == 0x30, "Queuebc8780::count offset");

// Partial view: the database that owns the entries.
class Managerbc8780
{
public:
    std::uint64_t unk000[63];  // 000
    Queuebc8780   queue;       // 1F8
};
static_assert(offsetof(Managerbc8780, queue) == 0x1F8, "Managerbc8780::queue offset");

// Holds a lock for its scope.
template <class T>
class BSAutoLock
{
public:
    explicit BSAutoLock(T& a_lock) : held(&a_lock) { held->Lock(); }
    ~BSAutoLock()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    T* held;  // 00
};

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
    // Starts without an entry.
    RHandleType() : pEntry(nullptr) {}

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

// The name of an animation file, as hashes.
struct AnimationFileInfo
{
    // The name and the extension of the file as one value.
    std::uint64_t FileKey() const { return (static_cast<std::uint64_t>(extension) << 32) | crc32Filename; }

    // Tells whether this names no file.
    bool IsEmpty() const { return FileKey() == 0 && crc32Path == 0; }

    std::uint32_t crc32Filename;  // 00
    std::uint32_t extension;      // 04; four characters
    std::uint32_t crc32Path;      // 08
};
static_assert(sizeof(AnimationFileInfo) == 0xC, "AnimationFileInfo size");

// Partial view: only the callees.
class BShkbAnimationGraph
{
public:
    const AnimationFileInfo& GetHashedAnimFromAnimIndex(std::int16_t a_index) const;                                            // callee at 0xbd0660
    void                     Functionbca110(std::int16_t a_index, BSSynchronizedClipGenerator* a_synchronizedClipGenerator, RHandleType& a_handle);  // callee at 0xbca110
};

// Partial view: the bases are one unknown region.
class hkbNode
{
public:
    std::uint64_t unk00[6];  // 00
    std::uint64_t userData;  // 30
};

class hkbBehaviorGraph : public hkbNode
{
};

// Partial view.
class hkbClipGenerator : public hkbNode
{
public:
    // guess: what the manager keeps in the user data of a clip
    enum ClipState : std::uint64_t
    {
        kIdle = 0,
        kLoading = 8,
        kLoaded = 12
    };

    std::uint64_t unk38[7];               // 38
    std::int16_t  animationBindingIndex;  // 70
};
static_assert(offsetof(hkbClipGenerator, animationBindingIndex) == 0x70, "animationBindingIndex offset");

// Partial view.
class hkbCharacter
{
public:
    std::uint64_t     unk00[11];      // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "behaviorGraph offset");

// Partial view.
class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// The animation graph that owns the behavior a context runs, or null.
inline BShkbAnimationGraph* GetGraphFromContext(const hkbContext& a_context)
{
    const hkbBehaviorGraph* const behavior = a_context.character->behaviorGraph;
    return behavior ? reinterpret_cast<BShkbAnimationGraph*>(behavior->userData) : nullptr;
}

class IAnimationClipLoaderSingleton
{
public:
    virtual ~IAnimationClipLoaderSingleton();                                                                                                                          // 00
    virtual std::int32_t Queue(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator);   // 01
    virtual bool         Load(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator);    // 02
    virtual void         Unload(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator);  // 03
};

// Partial view: the members after the locks are left out.
class AnimationFileManagerSingleton : public IAnimationClipLoaderSingleton
{
public:
    ~AnimationFileManagerSingleton() override;                                                                                                                          // 00
    std::int32_t Queue(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator) override;   // 01
    bool         Load(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator) override;    // 02
    // The community header gives this one a result; the compared function sets none.
    void Unload(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator) override;  // 03, compared: 0xbe8940

    void Functionbe90e0(const AnimationFileInfo& a_fileInfo);  // callee at 0xbe90e0; guess: takes a file off the queue

    std::uint32_t  unk08;  // 08
    SpinLock6437f0 lockA;  // 0C
    SpinLock6437f0 lockB;  // 14
};
static_assert(offsetof(AnimationFileManagerSingleton, lockB) == 0x14, "lockB offset");
