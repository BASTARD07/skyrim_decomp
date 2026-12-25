// Source exposure: mixed (community declarations; CrashLogger PDB names; solved units of this project; the pinned image listing; sibling decompilations, only as names and places the origin check reports).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer and reference count, which follow CommonLibSSE-NG, Function6259e0, which follows the solved 0x6259e0, and operator new, which follows the solved 0x146a80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_f4.cpp:35 resembles BGSSaveLoadFileEntry::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSSaveLoadManager, BGSSaveLoadManager::Thread, BGSSaveLoadManager::thread, BGSSaveLoadManager::unk370, BGSSaveLoadManager::unk2B2, BGSSaveLoadManager::unk2C0, BGSSaveLoadFileEntry, BGSSaveLoadFileEntry::fileName, BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Request, Request::~Request, Request::unk0C, Request::unk10, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, BSIntrusiveRefCounted::_refCount, BSTSmartPointer, BSTSmartPointer::_ptr, a_rhs, BSTMessageQueue, BSTMessageQueue::Push, BSTMessageQueue::TryPush, BSTMessageQueue::Pop, BSTMessageQueue::TryPop, a_obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header has the count as a volatile unsigned word
// Request::Request, BGSSaveLoadManager::Thread::sub_14058C2E0, BGSSaveLoadManager::pendingSaveEntry, BGSSaveLoadFileEntry::unk60: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadFileEntry::populateState: GUESS(low); named as in the solved unit BGSSaveLoadFileEntry_6149f0.h
// BGSSaveLoadManager::Function6259e0: GUESS(low); named as in the solved unit BGSSaveLoadManager_6259e0.h
// LoadEntryRequest, LoadEntryRequest::~LoadEntryRequest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); which request type this is stays a guess, made because it holds a save entry
// BGSSaveLoadFileEntry::BGSSaveLoadFileEntry, BGSSaveLoadFileEntry::~BGSSaveLoadFileEntry, BGSSaveLoadFileEntry::unk08, a_name, a_arg2, a_flags, a_request, a_entry, a_size, held, Request::operator new, Request::kRequestArg2, BGSSaveLoadManager::unk000, BGSSaveLoadFileEntry::operator new, BGSSaveLoadFileEntry::operator delete, a_ptr, BGSSaveLoadManager::unk2B3, LoadEntryRequest::LoadEntryRequest, LoadEntryRequest::entry, LoadEntryRequest::kLoadEntryFlags, BGSSaveLoadManager::Function625a10: GUESS(low)
// BGSSaveLoadFileEntry::unk65: CRASHLOGGER_PDB(59818@2026.10.24); raw bytes here
// isRunnning, isBusy, pad52, pad54, haveTask, asyncSaveLoadOperationQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of BGSSaveLoadManager::Thread, spelled as there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSThread.h"
#include "../../bscore/MemoryManager.h"

// Partial view of a pooled string.
class BSFixedString
{
public:
    const char* _data;  // 00
};

// Partial view: the name and the value that the copy is made from.
class BGSSaveLoadFileEntry
{
public:
    // Entries are allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BGSSaveLoadFileEntry(const char* a_name, std::int32_t a_arg2);  // callee at 0x614490, declared only
    ~BGSSaveLoadFileEntry();  // callee at 0x614570, declared only
    static void operator delete(void* a_ptr, std::size_t a_size);  // callee at 0x15a743c, declared only

    BSFixedString fileName;       // 00
    std::uint8_t  unk08[0x58];    // 08
    std::int32_t  unk60;          // 60
    std::uint8_t  populateState;  // 64
    std::uint8_t  unk65[0x13];    // 65
};
static_assert(offsetof(BGSSaveLoadFileEntry, unk60) == 0x60, "unk60 offset");
static_assert(sizeof(BGSSaveLoadFileEntry) == 0x78, "BGSSaveLoadFileEntry size");

// The count of holders that shared objects carry.
struct BSIntrusiveRefCounted
{
    // Adds one holder.
    std::uint32_t IncRef()
    {
        // Counts are updated atomically across engine threads.
        return static_cast<std::uint32_t>(_InterlockedIncrement(&_refCount));
    }

    // Drops one holder and returns how many are left.
    std::uint32_t DecRef()
    {
        // Counts are updated atomically across engine threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
    }

    long _refCount;  // 00
};

// A queued save or load job. The count sits behind the virtual table pointer.
class Request : public BSIntrusiveRefCounted
{
public:
    static constexpr std::uint32_t kRequestArg2 = 1;

    // Requests are allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    Request(std::uint32_t a_flags, std::uint32_t a_arg2);  // callee at 0x632b30, declared only
    virtual ~Request();  // 00

    std::int32_t  unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Request) == 0x18, "Request size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference to the object.
    explicit BSTSmartPointer(T* a_rhs) : _ptr(a_rhs)
    {
        if (_ptr) {
            _ptr->IncRef();
        }
    }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Reaches a member of the held object.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// Partial view: the virtual functions only.
template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();       // 00
    virtual bool Push(T* a_obj);      // 01
    virtual bool TryPush(T* a_obj);   // 02
    virtual bool Pop(T* a_obj);       // 03
    virtual bool TryPop(T* a_obj);    // 04
};

// guess: the request that loads one save entry.
class LoadEntryRequest : public Request
{
public:
    static constexpr std::uint32_t kLoadEntryFlags = 0x50001000;

    // Makes a request for one entry.
    explicit LoadEntryRequest(BGSSaveLoadFileEntry* a_entry) : Request(kLoadEntryFlags, kRequestArg2), entry(a_entry) {}
    ~LoadEntryRequest() override;  // 00

    BGSSaveLoadFileEntry* entry;  // 18
};
static_assert(sizeof(LoadEntryRequest) == 0x20, "LoadEntryRequest size");

// Partial view.
class BGSSaveLoadManager
{
public:
    // The thread that works through the requests handed to it.
    class Thread : public BSThread
    {
    public:
        void sub_14058C2E0(BSTSmartPointer<Request>* a_request);  // callee at 0x62a160, declared only

        bool          isRunnning;                         // 50
        bool          isBusy;                             // 51
        std::uint16_t pad52;                              // 52
        std::uint32_t pad54;                              // 54
        void*         haveTask;                           // 58; the handle of an event flag
        std::uint8_t  asyncSaveLoadOperationQueue[0x60];  // 60; a message queue of its own, not used here
    };
    static_assert(sizeof(Thread) == 0xC0, "BGSSaveLoadManager::Thread size");

    void Function625a10(BGSSaveLoadFileEntry* a_entry);  // compared: 0x625a10

    // A request whose unk0C field is negative goes to the queue; any other goes to the thread.
    void Function6259e0(BSTSmartPointer<Request>& a_request)
    {
        // NOTE: original has no check for a failed allocation before this read.
        if (a_request->unk0C < 0) {
            unk370.Push(&a_request);
        } else {
            thread.sub_14058C2E0(&a_request);
        }
    }

    std::uint8_t                              unk000[0x2B2];     // 000
    bool                                      unk2B2;            // 2B2
    std::uint8_t                              unk2B3[0x5];       // 2B3
    BGSSaveLoadFileEntry*                     pendingSaveEntry;  // 2B8
    std::uint8_t                              unk2C0[0x38];      // 2C0
    Thread                                    thread;            // 2F8
    BSTMessageQueue<BSTSmartPointer<Request>> unk370;            // 3B8; the name keeps the offset that CommonLibSSE-NG writes beside it
};
static_assert(offsetof(BGSSaveLoadManager, pendingSaveEntry) == 0x2B8, "pendingSaveEntry offset");
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2F8, "thread offset");
static_assert(offsetof(BGSSaveLoadManager, unk370) == 0x3B8, "unk370 offset");
