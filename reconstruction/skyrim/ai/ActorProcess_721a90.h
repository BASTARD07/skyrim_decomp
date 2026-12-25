// Source exposure: mixed (community headers; sibling sources; the pinned image's run-time type names; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_a_f4.cpp:77
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_e_o2.cpp:104
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c4510.cpp:565
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140645c50.cpp:527 (EntryDBBase::Release; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_5_o2.cpp:45 (BSTArray::Clear and DestructItems; read after this function matched, the two method names are from there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_d_o2.cpp:545 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:417 resembles BSTArray::data (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_c_f4.cpp:481 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_2_f4.cpp:46 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: RHandleType::~RHandleType, EntryBucketQueue::Push, EntryBucketQueue::PushAbsolute and EntryDBBase::Release after f4blk_140540000_a_f4.cpp:77 and f4g_1401c4510.cpp:565; EntryDBBaseUtil::ReleaseEntryAction after f4blk_141b60000_e_o2.cpp:104, with the loop of the merged unmapped/support/FreeFunction_bc8780.cpp; EntryQueue::Push after the merged unmapped/support/Obj509820.cpp; BSSpinLockGuard after the merged ProcessLists_785310.h; BSTArray::Clear after the merged bscore/BSTArray.h
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls the class AIProcess
// BSResource, BSResource::Entry, BSResource::EntryDB, BSResource::EntryDBBase, BSResource::EntryDBTraits, CArgs, BShkbHkxDB, BShkbHkxDB::DBTraits: EXE_RTTI; the traits' data type is left out
// BSResource::EntryBase, EntryBase::Ctrl, EntryDBBaseUtil, EntryDBBaseUtil::ReleaseEntryAction, BSResource::EntryQueue, EntryQueue::Push, BSResource::EntryBucketQueue, EntryBucketQueue::Push, EntryBucketQueue::PushAbsolute, Buckets, uiStep, EntryDBBase::Release, EntryDBBase::ReleaseQueue, BSResource::RHandleType, RHandleType::pEntry, pNext, apEntry, auiStepDelay, auiAbsoluteStep, BucketCount, BSTArray::Clear, BSTArray::DestructItems, aiCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); offsets and the count of two release queues are the listing's
// uiLock, pHead, ppTail: GUESS(low); the names of the merged bssystem/EntryDB_246390.h
// BSSpinLockGuard, a_lock, MiddleHighProcessData, AIProcess::middleLow, AIProcess::middleHigh, MiddleHighProcessData::unk1B8, MiddleHighProcessData::unk1E8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; NG declares an array at 1B8, whose first word is the pointer used here
// ActorProcess::Function721a90, HkxDatabase, HkxHandleSet721a90, handles, HkxHandle, kLastReference, kReleased, kHandleSets, BSTArrayHeapAllocator::Free, lock, current, expected, done, unk00, unk10, unk000, unk1C0: GUESS(low)
// SpinLock6437f0, Global32045f0: declared and labelled in the included headers; that the global is the database of animation files is a guess: f4blk_140540000_a_f4.cpp:77 asks that database at the same place
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Allocator, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04: GUESS(low)
// BSTArray::size, BSTArray::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::DestructItems::elements: GUESS(low)
// Sleep: OBSERVED; the Windows import the listing calls
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/world/SpinLock6437f0.h"
#include "../../unmapped/support/Global32045f0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

namespace BSResource
{
    // What all entries of the resource databases have in common.
    struct EntryBase
    {
        static constexpr long kLastReference = 0x30000001;
        static constexpr long kReleased = 0x40000000;

        std::uint8_t unk00[0xC];  // 00
        // volatile: threads count the holders with a compare-exchange
        volatile long Ctrl;       // 0C
    };

    struct EntryDBBaseUtil
    {
        // Gives back one hold on an entry; true when it was the last one and the entry is to be released.
        static bool ReleaseEntryAction(EntryBase* apEntry)
        {
            long current = apEntry->Ctrl;
            bool done;
            do {
                const long expected = current;
                if (expected == EntryBase::kLastReference) {
                    // the state is shared between threads
                    current = _InterlockedCompareExchange(&apEntry->Ctrl, EntryBase::kReleased, expected);
                    if (current == expected) {
                        return true;
                    }
                    done = false;
                } else {
                    // the state is shared between threads
                    current = _InterlockedCompareExchange(&apEntry->Ctrl, expected - 1, expected);
                    done = current == expected;
                }
            } while (!done);
            return false;
        }
    };

    template <class T, class Args>
    class Entry : public EntryBase
    {
    public:
        void*  unk10;  // 10
        Entry* pNext;  // 18
    };

    // A list of entries behind a spin lock.
    template <class EntryType>
    struct EntryQueue
    {
        // Appends an entry.
        void Push(EntryType* apEntry)
        {
            // the lock guards the tail; let other threads run while one of them holds it
            while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {
                Sleep(0);
            }
            _mm_mfence();  // queue accesses stay inside the lock
            *ppTail = apEntry;
            ppTail = &apEntry->pNext;
            uiLock = 0;
            _mm_mfence();  // other threads see the release
        }

        // volatile: threads take the lock with a compare-exchange
        volatile long uiLock;  // 00
        EntryType*    pHead;   // 08
        EntryType**   ppTail;  // 10
    };

    // Queues that take turns, one for each step.
    template <class EntryType, std::uint32_t BucketCount>
    struct EntryBucketQueue
    {
        // Appends an entry to the queue that is due after some steps.
        void Push(EntryType* apEntry, std::uint32_t auiStepDelay) { PushAbsolute(apEntry, uiStep + auiStepDelay); }

        // Appends an entry to the queue of a step.
        void PushAbsolute(EntryType* apEntry, std::uint32_t auiAbsoluteStep)
        {
            Buckets[auiAbsoluteStep & (BucketCount - 1)].Push(apEntry);
        }

        EntryQueue<EntryType> Buckets[BucketCount];  // 00
        std::uint32_t         uiStep;                // 30, for two queues
    };

    template <class Traits>
    class EntryDB;

    template <class Traits, class Database>
    struct EntryDBTraits
    {
        struct CArgs;
        using EntryType = Entry<void*, CArgs>;
    };

    // Partial view: the queues of entries that wait for their release.
    template <class Traits>
    struct EntryDBBase
    {
        using EntryType = typename Traits::EntryType;

        // Gives back one hold on an entry and queues it for release when nobody holds it any more.
        void Release(EntryType* apEntry)
        {
            if (EntryDBBaseUtil::ReleaseEntryAction(apEntry)) {
                ReleaseQueue.Push(apEntry, 1);
            }
        }

        std::uint8_t                   unk000[0x1F8];  // 000
        EntryBucketQueue<EntryType, 2> ReleaseQueue;   // 1F8
    };

    template <class Traits>
    class EntryDB : public EntryDBBase<EntryDBTraits<Traits, EntryDB<Traits>>>
    {
    };

    // Holds an entry of a database.
    template <class EntryType, class Database>
    class RHandleType
    {
    public:
        // Lets the entry go.
        ~RHandleType()
        {
            if (pEntry) {
                // guess: the global points at the database the entry belongs to.
                static_cast<Database*>(Global32045f0::unk)->Release(pEntry);
            }
        }

        EntryType* pEntry;  // 00
    };
}

namespace BShkbHkxDB
{
    struct DBTraits;
}

using HkxDatabase = BSResource::EntryDB<BShkbHkxDB::DBTraits>;
using HkxHandle = BSResource::RHandleType<HkxDatabase::EntryType, HkxDatabase>;

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    void Free();  // callee at 0xce0ed0

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }
    T* data() const { return static_cast<T*>(this->_data); }

    // Ends the first elements of the array.
    void DestructItems(std::uint32_t aiCount)
    {
        T* const elements = data();
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            elements[i].~T();
        }
    }

    // Ends the elements and gives the block back.
    void Clear()
    {
        if (this->_data) {
            DestructItems(size());
            Allocator::Free();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// Holds a spin lock for the guard's lifetime; a missing lock is skipped when releasing.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(SpinLock6437f0* a_lock) : lock(a_lock) { lock->Lock(); }

    // Releases the lock.
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    SpinLock6437f0* lock;  // 00
};

// Animation data that belongs together; what the first word stands for is unknown.
struct HkxHandleSet721a90
{
    void*               unk00;    // 00
    BSTArray<HkxHandle> handles;  // 08
};
static_assert(sizeof(HkxHandleSet721a90) == 0x20, "HkxHandleSet721a90 size");

struct MiddleHighProcessData
{
    static constexpr std::uint32_t kHandleSets = 2;

    std::uint8_t        unk000[0x1B8];  // 000
    HkxHandleSet721a90* unk1B8;         // 1B8
    std::uint8_t        unk1C0[0x28];   // 1C0
    SpinLock6437f0      unk1E8;         // 1E8
};
static_assert(offsetof(MiddleHighProcessData, unk1B8) == 0x1B8, "MiddleHighProcessData::unk1B8 offset");
static_assert(offsetof(MiddleHighProcessData, unk1E8) == 0x1E8, "MiddleHighProcessData::unk1E8 offset");

struct MiddleLowProcessData;

class ActorProcess
{
public:
    void Function721a90();  // compared: 0x721a90

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");
