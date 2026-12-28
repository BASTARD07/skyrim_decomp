// Source exposure: mixed (pinned image listing; FO3 and FO4 sibling resemblances named below; 2013 map symbol names; CrashLogger PDB and community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT); ScriptMap::ReleaseEntries and ScriptMap::ClearEachImpl (the merged bsscript/BSTScatterTable_7c8140.h and bscore/KeyTable_14fa20.h);
//   The origin check also reports AutoMemContext::AutoMemContext and its destructor as similar to the sibling bodies cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of those bodies is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard::lock: GUESS(low)
// SkyrimVM, logger, saveLoadInterface, SaveFileHandleReaderWriter, IHandleReaderWriter, AutoMemContext, queuedLOSEventCheckLock, queuedLOSEventChecks: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStorage, GetSize, GetPosition, Seek, Read, Write, swapBytes, refCount, renderSafeQueueLock, postRenderQueueLock, renderSafeQueueToReadFrom, renderSafeQueueToWriteTo, postRenderQueueToReadFrom, postRenderQueueToWriteTo, userLogMapLock, userLogMap, InventoryEventFilterMapLock, InventoryEventFilterMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// queuedWaitEventLock, queuedWaitCalls, queuedWaitMenuModeCalls, queuedWaitGameCalls, queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents, registeredSleepEventsLock, registeredSleepEvents, registeredStatsEventsLock, registeredStatsEvents, handlePolicy, objectBindPolicy, profiler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WaitCall, timeToSendEvent, stackID, vm, UpdateDataEvent, UpdateDataEvent::handle, updateType, updateTime, LOSDataEvent, LOSDataEvent::handle, akViewerFormID, akTargetFormID, losEventType, lastLOSCheckResult, InventoryEventFilterLists, itemsForFiltering, itemListsForFiltering, BSScript::IVirtualMachine, SkyrimScript::Logger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveLoadInterface::DropAllRunningData, HandlePolicy, ObjectBindPolicy, Profiler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseEntries, ClearEachImpl: SYMBOLS(tesv-2013-map), as in the merged bsscript/BSTScatterTable_7c8140.h, whose bodies ours follow
// ScriptMap, Entry, key, value, next, sentinel, entries, lastFree, storage, left, a_visit, a_release, FormIDSet, table: GUESS(low); the table is written as in the merged BSTScatterTable_7c8140.h
// SkyrimVM::Function9e3fb0, Function9afba0, Function9c2120, Function9c7bc0, Function9cd910, Function9bc510, Function9c3260, Function9ba710, g_savedHandles, g_savedSectionB, g_savedSectionC, g_savedSectionD, VMHandle, unk*, Slot02, Slot03, Slot04, Slot05, Slot06, entry, checks, number: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, Clear, _data, MemoryManager, Instance, Deallocate, BSFixedString, KeyTable, KillTable, Key14fa20, Key29c8f0, BSTSmartPointer, BSTMessageQueue, DelayFunctorPtr: from bscore/BSTArray_3c39c0.h and bscore/MemoryManager.h and bscore/BSFixedString.h and bscore/KeyTable_14fa20.h and bsscript/BSTCommonLLMessageQueue_9ec440.h, labelled there
// SaveGame, kSaveVersion, kScriptMemoryContext, g_memoryContext_tls_0x768, ScriptLogger, PostMessage, SaveVersion, WriteCount, WriteBuffer, cursor, writeBuffer, bufferedWrites, ReserveWrite: GUESS(low); AutoMemContext members, SaveLoadInterface and its other members, SaveFileHandleReaderWriter slot names, saved section types and names, save helper names, container views, methods and fields
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../bscore/BSFixedString.h"
#include "../bscore/BSStorageWord.h"
#include "../bscore/BSTArray_3c39c0.h"
#include "../bscore/KeyTable_14fa20.h"
#include "BSTCommonLLMessageQueue_9ec440.h"

// noexcept: non-throwing operation matching the target signature
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;

    void Unlock() noexcept
    {
        // Order the ownership read before updating the lock.
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release the final hold atomically.
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                // Drop just one recursive hold.
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

private:
    unsigned long _owningThread;  // 00
    long _lockCount;             // 04
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSSpinLockGuard()
    {
        BSSpinLock* heldLock = lock;
        if (heldLock) {
            heldLock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

class BSStorage
{
public:
    struct WriteBuffer
    {
        std::uint8_t unk00[0x10];  // 00
        unsigned char* cursor;    // 10
    };

    virtual ~BSStorage();  // 00
    virtual std::size_t GetSize() const = 0;                       // 01
    virtual std::size_t GetPosition() const = 0;                   // 02
    virtual int Seek(std::size_t a_offset, int a_mode) const = 0;  // 03
    virtual int Read(std::size_t a_size, unsigned char* a_data) const = 0;  // 04
    virtual int Write(std::size_t a_size, const unsigned char* a_data) = 0; // 05

    int ReserveWrite(std::size_t a_size);

    void WriteCount(std::uint32_t& a_count, int& a_error)
    {
        if (swapBytes) {
            // Store the count in the byte order requested by the destination.
            BSStorageWord::SwapBytes(a_count);
        }

        if (bufferedWrites && writeBuffer) {
            a_error = ReserveWrite(sizeof(a_count));
            if (a_error == 0) {
                auto* buffer = writeBuffer;
                std::memcpy(buffer->cursor, &a_count, sizeof(a_count));
                buffer->cursor += sizeof(a_count);
            }
        } else {
            a_error = Write(sizeof(a_count), reinterpret_cast<const unsigned char*>(&a_count));
        }
    }

private:
    std::uint32_t refCount;       // 08
    bool swapBytes;              // 0C
    WriteBuffer* writeBuffer;    // 10
    bool bufferedWrites;         // 18
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

using VMHandle = std::uint64_t;
class IHandleReaderWriter
{
public:
    virtual ~IHandleReaderWriter();
    virtual int ReadHandle(BSStorage* a_storage, VMHandle& a_handle) = 0;
    virtual bool WriteHandle(BSStorage* a_storage, VMHandle a_handle) = 0;
};

class SaveFileHandleReaderWriter : public IHandleReaderWriter
{
public:
    ~SaveFileHandleReaderWriter() override = default;
    int ReadHandle(BSStorage* a_storage, VMHandle& a_handle) override;
    bool WriteHandle(BSStorage* a_storage, VMHandle a_handle) override;
};

class SaveLoadInterface
{
public:
    virtual ~SaveLoadInterface(); // 00
    virtual bool Save(BSStorage* a_storage, SaveFileHandleReaderWriter* a_handles, bool a_measureOnly) = 0; // 01
    virtual void Slot02(); // 02
    virtual void Slot03(); // 03
    virtual void Slot04(); // 04
    virtual void Slot05(); // 05
    virtual void Slot06(); // 06
    virtual void DropAllRunningData() = 0; // 07
};

struct ScriptLogger
{
    void PostMessage(const char* a_text, int a_severity);
};

// The calls that wait for the main thread.
using DeferredQueue = BSTMessageQueue<DelayFunctorPtr>;

namespace BSScript
{
    // The script machine behind the game's one, with its destructor and the count of its owners.
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00

        long refCount;  // 08
    };
}

namespace SkyrimScript
{
    // The log of a script.
    class Logger
    {
    public:
        virtual ~Logger();  // 00
    };

    // Which script objects are held by a handle.
    struct HandlePolicy
    {
        void Function9ba710();  // callee at 0x9ba710

        std::uint64_t unk00;  // 00
    };

    // What waits to be bound to a script object.
    struct ObjectBindPolicy
    {
        void Function9bc510();  // callee at 0x9bc510

        std::uint64_t unk00;  // 00
    };

    // Measures the scripts.
    struct Profiler
    {
        void Function9c3260();  // callee at 0x9c3260

        std::uint64_t unk00;  // 00
    };
}

// A script call that waits for its time and holds the machine it goes back to.
struct WaitCall
{
    std::uint32_t timeToSendEvent;                  // 00
    std::uint32_t stackID;                          // 04
    BSTSmartPointer<BSScript::IVirtualMachine> vm;  // 08
};
static_assert(sizeof(WaitCall) == 0x10, "WaitCall size");

// A script that asked to be called again after a time.
struct UpdateDataEvent
{
    long          refCount;         // 00
    bool          updateType;       // 04
    std::uint32_t timeToSendEvent;  // 08
    std::uint32_t updateTime;       // 0C
    VMHandle      handle;           // 10
};
static_assert(sizeof(UpdateDataEvent) == 0x18, "UpdateDataEvent size");

// A script that asked whether one object sees another.
struct LOSDataEvent
{
    long          refCount;            // 00
    VMHandle      handle;              // 08
    std::uint32_t akViewerFormID;      // 10
    std::uint32_t akTargetFormID;      // 14
    std::uint32_t losEventType;        // 18
    std::uint32_t lastLOSCheckResult;  // 1C
};
static_assert(sizeof(LOSDataEvent) == 0x20, "LOSDataEvent size");

// A set of form ids that frees its table at the end of its life.
struct FormIDSet
{
    ~FormIDSet() { table.KillTable(); }

    std::uint64_t        unk00;  // 00
    KeyTable<Key29c8f0>  table;  // 08
};
static_assert(sizeof(FormIDSet) == 0x30, "FormIDSet size");

// The items a script wants to hear about.
struct InventoryEventFilterLists
{
    long      refCount;               // 00
    FormIDSet itemsForFiltering;      // 08
    FormIDSet itemListsForFiltering;  // 38
};
static_assert(sizeof(InventoryEventFilterLists) == 0x68, "InventoryEventFilterLists size");

// The table behind the maps of the script machine. An entry is in use while its next is set.
// It is the table of the merged BSTScatterTable_7c8140.h, which cannot stand beside bscore/KeyTable_14fa20.h: each of them brings its own MemoryManager.
template <class Key, class Value>
struct ScriptMap
{
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    // Gives the storage back to where it came from.
    void ReleaseEntries()
    {
        Entry* const storage = entries;
        MemoryManager::Instance().Deallocate(storage, false);
    }

    // Shows every entry in use to a_visit and destroys it; a_release gives the storage back too.
    template <class Visitor>
    void ClearEachImpl(const Visitor& a_visit, bool a_release)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t left = capacity;
            while (left--) {
                if (entry->next) {
                    a_visit(entry->key, entry->value);
                    entry->next = nullptr;
                    entry->~Entry();
                }
                ++entry;
            }
            if (a_release) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};


struct SaveMapState
{
    bool saved;
    BSStorage* storage;
};

struct SaveHandleState
{
    bool saved;
    BSStorage* storage;
    SaveFileHandleReaderWriter* handles;
};

struct UserLogMap : public ScriptMap<BSFixedString, SkyrimScript::Logger*>
{
    void SaveEntries(SaveMapState& a_state);
    std::uint32_t Size() const noexcept { return capacity - freeCount; }
};
static_assert(sizeof(UserLogMap) == 0x28, "UserLogMap size");

struct InventoryFilterMap : public ScriptMap<VMHandle, BSTSmartPointer<InventoryEventFilterLists>>
{
    void SaveEntries(SaveHandleState& a_state);
};
static_assert(sizeof(InventoryFilterMap) == 0x28, "InventoryFilterMap size");

// The checks of sight that wait. main's BSTArray names their number _size, but the merged SaveGame, whose text stays as it is,
// reads it as count; so this is not a BSTArray and clears itself.
struct LOSCheckArray : public BSTArrayHeapAllocator
{
    void SaveEntries(SaveHandleState& a_state);

    // Destroys the checks and frees the block.
    void Clear()
    {
        if (_data) {
            auto* const         checks = static_cast<BSTSmartPointer<LOSDataEvent>*>(_data);
            const std::uint32_t number = count;
            for (std::uint32_t i = 0; i < number; ++i) {
                checks[i].~BSTSmartPointer();
            }
            Deallocate();
            count = 0;
        }
    }

    std::uint32_t count;  // 10
};
static_assert(sizeof(LOSCheckArray) == 0x18, "LOSCheckArray size");

struct SavedHandleSection
{
    bool Save(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);
    void Function9afba0(); // callee at 0x9afba0
};

struct SavedSectionB
{
    bool Save(BSStorage* a_storage);
    void Function9c2120(); // callee at 0x9c2120
};
struct SavedSectionC
{
    bool Save(BSStorage* a_storage);
    void Function9c7bc0(); // callee at 0x9c7bc0
};
struct SavedSectionD
{
    bool Save(BSStorage* a_storage);
    void Function9cd910(); // callee at 0x9cd910
};

extern SavedHandleSection* g_savedHandles;
extern SavedSectionB* g_savedSectionB;
extern SavedSectionC* g_savedSectionC;
extern SavedSectionD* g_savedSectionD;

int SaveVersion(BSStorage* a_storage, unsigned int a_version);
bool SaveAdditionalState(BSStorage* a_storage);

class SkyrimVM
{
public:
    bool SaveGame(BSStorage* a_storage, bool a_measureOnly);
    void Function9e3fb0(); // compared: 0x9e3fb0

private:
    bool SaveScheduledEvents(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);
    bool SaveSleepRegistrations(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);
    bool SaveStatsRegistrations(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);
    bool SaveDeferredQueue(BSStorage* a_storage, DeferredQueue* a_queue);

    std::uint8_t unk000[0x218];            // 000
    SaveLoadInterface* saveLoadInterface; // 218
    std::uint8_t unk220[0x68];             // 220
    ScriptLogger logger;                 // 288
    std::uint8_t unk289[0xAF];             // 289
    SkyrimScript::HandlePolicy handlePolicy; // 338
    std::uint8_t unk340[0x68];             // 340
    SkyrimScript::ObjectBindPolicy objectBindPolicy; // 3A8
    std::uint8_t unk3B0[0x1F0];            // 3B0
    SkyrimScript::Profiler profiler;      // 5A0
    std::uint8_t unk5A8[0x104];            // 5A8
    BSSpinLock queuedWaitEventLock;       // 6AC
    BSTArray<WaitCall> queuedWaitCalls;   // 6B8
    BSTArray<WaitCall> queuedWaitMenuModeCalls; // 6D0
    BSTArray<WaitCall> queuedWaitGameCalls; // 6E8
    BSSpinLock queuedLOSEventCheckLock;   // 700
    LOSCheckArray queuedLOSEventChecks;   // 708
    std::uint32_t unk720;                  // 720
    BSSpinLock queuedOnUpdateEventLock;   // 724
    BSTArray<BSTSmartPointer<UpdateDataEvent>> queuedOnUpdateEvents; // 730
    BSTArray<BSTSmartPointer<UpdateDataEvent>> queuedOnUpdateGameEvents; // 748
    std::uint32_t unk760;                  // 760
    BSSpinLock registeredSleepEventsLock; // 764
    std::uint64_t unk770;                  // 770
    KeyTable<Key14fa20> registeredSleepEvents; // 778
    BSSpinLock registeredStatsEventsLock; // 7A0
    std::uint64_t unk7A8;                  // 7A8
    KeyTable<Key14fa20> registeredStatsEvents; // 7B0
    std::uint8_t unk7D8[0x8100];           // 7D8
    BSSpinLock renderSafeQueueLock;       // 88D8
    DeferredQueue* renderSafeQueueToReadFrom;  // 88E0
    DeferredQueue* renderSafeQueueToWriteTo;   // 88E8
    BSSpinLock postRenderQueueLock;       // 88F0
    DeferredQueue* postRenderQueueToReadFrom;  // 88F8
    DeferredQueue* postRenderQueueToWriteTo;   // 8900
    BSSpinLock userLogMapLock;            // 8908
    std::uint8_t unk8910[8];               // 8910
    UserLogMap userLogMap;                // 8918
    std::uint8_t unk8940[0x10];            // 8940
    BSSpinLock InventoryEventFilterMapLock; // 8950
    std::uint8_t unk8958[8];                // 8958
    InventoryFilterMap InventoryEventFilterMap; // 8960
};
static_assert(sizeof(SkyrimVM) == 0x8988, "SkyrimVM size");
