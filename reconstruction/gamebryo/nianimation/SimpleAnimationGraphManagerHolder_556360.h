// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources; through the bscore headers, sibling symbol-file names).
// Code origin: declarations adapted from the cited sibling file and from the merged units of these classes; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IOTask::DecRefCount, NiPointer::operator= and the SimpleAnimationGraphManagerLoadingTask constructor and operator new from the sibling file below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:153 (SimpleAnimationGraphManagerLoadingTask::operator new, operatornew in the origin check)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:80 resembles IOTask::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_5_o2.cpp:97 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// IAnimationGraphManagerHolder, SimpleAnimationGraphManagerHolder, IAnimationGraphManagerLoadingTask, SimpleAnimationGraphManagerLoadingTask, BSTask, QueuedFile, PostFlushNotify, BSQueuedResourceCollectionBase, QueuedHandles: EXE_RTTI
// animationGraphManager, loadingTask, BSTSmartPointer, BSAnimationGraphManager, NiPointer, NiAVObject, BSFixedString, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BeginProcessing, pendingCount, needNotifyFlag, AnimationSystemUtils, RetrieveBehaviorGraphDataFrom3D: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateBackgroundSimpleManager, ar3DForInfo, aePriority, IO_TASK_PRIORITY, holder, priority, projectFiles, loadingState, IOTask::eState, IOTask, DecRefCount, task, BSStaticStringT, buffer, pString, sLen, sMaxLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// text, count, old, a_size, a_path, a_unk, a_object, a_outGraphPath, kMemoryContext3A: GUESS(low)
// a_unused: GUESS(low); as the merged gamebryo/nimain/NiAVObject_549600.h names it, whose body does not read it
// threadDepthMarker, dependency, children, QueuedFile::state, PostFlushNotify::state, PostFlushNotify::next: CRASHLOGGER_PDB(59818@2026.10.24)
// BSQueuedResourceCollection, BSResource::EntryDB, DBTraits: EXE_RTTI; the template between the collections and their base, partial view
// Database, Traits, Count: GUESS(low)
// refCount, taskData: GUESS(low); in the base BSTask with the state, as in the merged bssystem/QueuedFile_fc7900.h
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from it is a guess, as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class BSAnimationGraphManager;
class NiAVObject;
class SimpleAnimationGraphManagerHolder;
enum IO_TASK_PRIORITY : std::uint32_t;

// A pooled string.
class BSFixedString
{
public:
    // The empty string.
    BSFixedString() : text(nullptr) {}
    ~BSFixedString();  // callee at 0xeb1100

    const char* text;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

namespace AnimationSystemUtils
{
    // Reads the path of the behavior project an object names; false when it names none.
    bool RetrieveBehaviorGraphDataFrom3D(NiAVObject* a_object, std::uintptr_t a_unused, BSFixedString& a_outGraphPath);  // callee at 0x549600
}

// A counted task. Partial view: the slots after the destructor are left out.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    // volatile: the interlocked intrinsics take a pointer to volatile long
    volatile long refCount;  // 08
    std::uint32_t eState;    // 0C; zero when there is nothing to wait for
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// A task for the loader threads.
class IOTask : public BSTask
{
public:
    ~IOTask() override;  // 00

    // Gives one reference back; the last one deletes the task.
    void DecRefCount()
    {
        // other threads count references in the same word
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            delete this;
        }
    }
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

class QueuedFile : public IOTask
{
public:
    void BeginProcessing();  // callee at 0xfc7a60

    std::int32_t threadDepthMarker;  // 18
    QueuedFile*  dependency;         // 20
    void*        children;           // 28
    std::int32_t state;              // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

// The base that hears when the resource database was flushed.
class PostFlushNotify
{
public:
    virtual ~PostFlushNotify();  // 00

    std::uint32_t    state;  // 08
    PostFlushNotify* next;   // 10
};

class BSQueuedResourceCollectionBase : public QueuedFile, public PostFlushNotify
{
public:
    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
};
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase size");

namespace BSResource
{
    // The database that queued entries of one kind come from; only its name is used here.
    template <class Traits>
    class EntryDB;
}

// A collection of queued entries of one database. Partial view: the entries are declared in the class below it.
template <class Database, std::uint32_t Count>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase
{
};

namespace BShkbHkxDB
{
    struct DBTraits;

    // Partial view: the entries are left as numbers.
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        std::uint64_t unk58;  // 58
        std::uint64_t unk60;  // 60
        std::uint64_t unk68;  // 68
        std::uint64_t unk70;  // 70
        std::uint64_t unk78;  // 78
        std::uint64_t unk80;  // 80
        std::uint64_t unk88;  // 88
        std::uint64_t unk90;  // 90
    };
    static_assert(sizeof(QueuedHandles) == 0x98, "QueuedHandles size");
}

// A string that keeps its characters in the object, as long as they fit.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    char          buffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};
static_assert(sizeof(BSStaticStringT<260>) == 0x118, "BSStaticStringT size");

class IAnimationGraphManagerLoadingTask : public BShkbHkxDB::QueuedHandles
{
public:
    IAnimationGraphManagerLoadingTask(const char* a_path, IO_TASK_PRIORITY priority);  // callee at 0x554b90
    ~IAnimationGraphManagerLoadingTask() override;

    BSStaticStringT<260> projectFiles[2];  // 098
    std::uint32_t        loadingState;     // 2C8
};
static_assert(sizeof(IAnimationGraphManagerLoadingTask) == 0x2D0, "IAnimationGraphManagerLoadingTask size");

class SimpleAnimationGraphManagerLoadingTask : public IAnimationGraphManagerLoadingTask
{
public:
    // Loads the project at a path for a holder.
    SimpleAnimationGraphManagerLoadingTask(const char* a_path, IO_TASK_PRIORITY priority, SimpleAnimationGraphManagerHolder* holder) :
        IAnimationGraphManagerLoadingTask(a_path, priority), holder(holder)
    {}
    ~SimpleAnimationGraphManagerLoadingTask() override;

    // Objects of this class live on the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    SimpleAnimationGraphManagerHolder* holder;  // 2D0
};
static_assert(sizeof(SimpleAnimationGraphManagerLoadingTask) == 0x2D8, "SimpleAnimationGraphManagerLoadingTask size");

template <class T>
class NiPointer
{
public:
    // Takes a reference to the new object and gives back the one to the old object.
    NiPointer& operator=(T* task)
    {
        T* old = _ptr;
        if (old != task) {
            if (task) {
                // other threads count references in the same word
                _InterlockedIncrement(&task->refCount);
            }
            _ptr = task;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// How a smart pointer counts its object. It has no data; the pointer class derives from it, as in the merged combat path
// unit CombatPathT_8e8f40.h.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    T* _ptr;  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the slots after the destructor are left out.
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    bool CreateBackgroundSimpleManager(std::uintptr_t a_unk, NiAVObject* ar3DForInfo, IO_TASK_PRIORITY aePriority);  // compared: 0x556360

    static constexpr std::uint32_t kMemoryContext3A = 0x3A;

    BSTSmartPointer<BSAnimationGraphManager>          animationGraphManager;  // 08
    NiPointer<SimpleAnimationGraphManagerLoadingTask> loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");
