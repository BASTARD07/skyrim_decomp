// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// LoadGameMissingContentCallBack, LoadGameMissingContentCallBack::Run, UIMessageQueue, UIMessageQueue::AddMessage: CRASHLOGGER_PDB(59818@2026.10.24)
// UI, UI::IsMenuOpen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger names call the class MenuManager
// IMessageBoxCallback, IMessageBoxCallback::~IMessageBoxCallback, IMessageBoxCallback::Run, IMessageBoxCallback::Message, IMessageBoxCallback::unk0C, a_msg, kUnk1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the message is one byte wide here
// BGSSaveLoadManager, BGSSaveLoadManager::Thread, BGSSaveLoadManager::Thread::isRunnning, BGSSaveLoadManager::Thread::isBusy, BGSSaveLoadManager::Thread::haveTask, BGSSaveLoadManager::Thread::asyncSaveLoadOperationQueue, BGSSaveLoadManager::thread, BGSSaveLoadManager::unk370: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSThread, BSThread::lock, BSThread::thread, ownerThread, threadID, ownerThreadID, initialized, BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size, sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTEventSink, BSTEventSource, BSSaveDataEvent, NameChangedEvent, BSSystemEvent, BGSSaveLoadManagerEvent: EXE_RTTI; partial views, the bases of the manager
// RTL_CRITICAL_SECTION and its members, lockOwner, BSTEventSource::lockCount: GUESS(low)
// Request, Request::~Request, Request::unk0C, Request::unk10, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, BSIntrusiveRefCounted::_refCount, BSTSmartPointer, BSTSmartPointer::_ptr, a_rhs, BSTMessageQueue, BSTMessageQueue::Push, BSTMessageQueue::TryPush, BSTMessageQueue::Pop, BSTMessageQueue::TryPop, a_obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header has the count as a volatile unsigned word
// IUIMessageData, IUIMessageData::~IUIMessageData, IUIMessageData::unk08, BSUIMessageData, BSUIMessageData::~BSUIMessageData, BSUIMessageData::Data, BSUIMessageData::str, BSUIMessageData::fixedStr, BSUIMessageData::data, b, u, f, p, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, InterfaceStrings::bsUIMessageData, InterfaceStrings::mainMenu, InterfaceStrings::journalMenu, UI_MESSAGE_TYPE, kUpdate, a_menuName, a_type, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings::unk258: GUESS(low); CommonLibSSE-NG has menuTextureDegradeEvent here, but whether its order still holds at this offset is not known
// BGSSaveLoadManager::Thread::sub_14058C2E0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::Function6259e0: GUESS(low); named as in the merged unit BGSSaveLoadManager_6259e0.h
// Request_62b950, Request_62b950::payload, Request_62b950::id, Request_62b950::active, Request_62b950::urgent, source: GUESS(low); named as in the merged unit FreeFunction_62b950.h
// ShownProgress20baf10, ShownProgress20baf10::level, ShownProgress20baf10::experience, ShownProgress20baf10::nextExperience, g_shownProgress20baf10: GUESS(low); named as in BGSSaveLoadManager_625850.h
// g_saveLoadManager3223e60, g_ui219e5c0, g_interfaceStrings21a05c8, g_uiMessageQueue21a05c0: GUESS(low); named as in other merged units
// Function62e6a0, Function9a77c0, a_name, a_request, a_size, held, Request::operator new, unk000, unk00, unk50, unk52, unk54, unk68, unkB0, unk150, LoadGameMissingContentCallBack::payload, LoadGameMissingContentCallBack::id: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of an array, as in the merged bscore/BSTArray.h
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from it is a guess, as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"

class BSString;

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
    // Requests are allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual ~Request();  // 00

    std::int32_t  unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Request) == 0x18, "Request size");

// How a smart pointer counts its object. It has no data; the pointer class derives from it, as in the merged combat path
// unit CombatPathT_8e8f40.h.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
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

// The request that Run makes. Partial view of the class: its constructor is compared as a function of its own.
class Request_62b950 : public Request
{
public:
    Request_62b950(void*& source, std::uint32_t id, bool active, bool urgent);  // callee at 0x62b950, declared only
    ~Request_62b950() override;  // 00

    void*         payload;  // 18
    std::uint32_t id;       // 20
    bool          active;   // 24
    bool          urgent;   // 25
};
static_assert(sizeof(Request_62b950) == 0x28, "Request_62b950 size");

struct RTL_CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(RTL_CRITICAL_SECTION) == 0x28, "RTL_CRITICAL_SECTION size");

// Partial view: the slots after the destructor are left out.
class BSThread
{
public:
    virtual ~BSThread();  // 00

    RTL_CRITICAL_SECTION lock;           // 08
    void*                thread;         // 30
    void*                ownerThread;    // 38
    std::uint32_t        threadID;       // 40
    std::uint32_t        ownerThreadID;  // 44
    bool                 initialized;    // 48
};
static_assert(sizeof(BSThread) == 0x50, "BSThread size");

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The element count of an array.
class BSTArrayBase
{
public:
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Sends events of one kind to those who asked for them.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;                // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;     // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;   // 30
    std::uint32_t                  lockOwner;            // 48
    std::uint32_t                  lockCount;            // 4C
    bool                           notifying;            // 50
};

class BSSaveDataEvent;
class BSSystemEvent;
struct BGSSaveLoadManagerEvent;

namespace RaceSexMenuEvent
{
    struct NameChangedEvent;
}

// Partial view.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSink<BSSystemEvent>,                       // 010
    public BSTEventSource<BGSSaveLoadManagerEvent>            // 018
{
public:
    // Partial view: the storage of the queue is not declared.
    class Thread : public BSThread
    {
    public:
        void sub_14058C2E0(BSTSmartPointer<Request>* a_request);  // callee at 0x62a160, declared only

        bool                                      isRunnning;                   // 50
        bool                                      isBusy;                       // 51
        std::uint16_t                             unk52;                        // 52
        std::uint32_t                             unk54;                        // 54
        void*                                     haveTask;                     // 58
        BSTMessageQueue<BSTSmartPointer<Request>> asyncSaveLoadOperationQueue;  // 60
        std::uint8_t                              unk68[0x58];                  // 68; the storage of the queue above
    };
    static_assert(sizeof(Thread) == 0xC0, "Thread size");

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

    std::uint64_t                             unk070[81];     // 070
    Thread                                    thread;         // 2F8
    BSTMessageQueue<BSTSmartPointer<Request>> unk370;         // 3B8; the name keeps the offset that CommonLibSSE-NG writes beside it
};
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2F8, "thread offset");
static_assert(offsetof(BGSSaveLoadManager, unk370) == 0x3B8, "unk370 offset");

// guess: the level and experience shown for the save being loaded.
struct ShownProgress20baf10
{
    std::uint32_t level;           // 00
    float         experience;      // 04
    float         nextExperience;  // 08
};

// The base of the data that goes with an interface message.
class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(IUIMessageData) == 0x10, "IUIMessageData size");

// Interface message data with a text and one value.
class BSUIMessageData : public IUIMessageData
{
public:
    union Data
    {
        bool          b;
        std::uint32_t u;
        float         f;
        void*         p;
    };

    ~BSUIMessageData() override;  // 00

    BSString*     str;       // 10
    BSFixedString fixedStr;  // 18
    Data          data;      // 20
};
static_assert(sizeof(BSUIMessageData) == 0x28, "BSUIMessageData size");

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// The open menus.
class UI
{
public:
    bool IsMenuOpen(const BSFixedString& a_menuName) const;  // callee at 0x1169530
};

// Partial view of the interface's fixed names.
class InterfaceStrings
{
public:
    std::uint8_t  unk00[0x48];      // 000
    BSFixedString bsUIMessageData;  // 048
    std::uint8_t  unk50[0x58];      // 050
    BSFixedString mainMenu;         // 0A8
    std::uint8_t  unkB0[0x98];      // 0B0
    BSFixedString journalMenu;      // 148
    std::uint8_t  unk150[0x108];    // 150
    BSFixedString unk258;           // 258
};
static_assert(offsetof(InterfaceStrings, bsUIMessageData) == 0x48, "bsUIMessageData offset");
static_assert(offsetof(InterfaceStrings, mainMenu) == 0xA8, "mainMenu offset");
static_assert(offsetof(InterfaceStrings, journalMenu) == 0x148, "journalMenu offset");
static_assert(offsetof(InterfaceStrings, unk258) == 0x258, "unk258 offset");

extern BGSSaveLoadManager*  g_saveLoadManager3223e60;   // data at 0x3223e60
extern UI*                  g_ui219e5c0;                // data at 0x219e5c0
extern InterfaceStrings*    g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern UIMessageQueue*      g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern ShownProgress20baf10 g_shownProgress20baf10;     // rva: 0x20baf10

// guess: makes the message data registered under this name.
BSUIMessageData* Function62e6a0(const BSFixedString& a_name);  // callee at 0x62e6a0

// guess: tells the open journal menu that the load was given up.
void Function9a77c0();  // callee at 0x9a77c0

// What a message box calls with the button that was chosen.
class IMessageBoxCallback : public BSIntrusiveRefCounted
{
public:
    enum class Message : std::uint8_t
    {
        kUnk1 = 1,
    };

    virtual ~IMessageBoxCallback();         // 00
    virtual void Run(Message a_msg) = 0;    // 01

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(IMessageBoxCallback) == 0x10, "IMessageBoxCallback size");

// guess: the answer to the question whether a save with missing content should be loaded.
class LoadGameMissingContentCallBack : public IMessageBoxCallback
{
public:
    void Run(Message a_msg) override;  // 01, compared: 0x62cd70

    void*         payload;  // 10
    std::uint32_t id;       // 18
};
static_assert(sizeof(LoadGameMissingContentCallBack) == 0x20, "LoadGameMissingContentCallBack size");
