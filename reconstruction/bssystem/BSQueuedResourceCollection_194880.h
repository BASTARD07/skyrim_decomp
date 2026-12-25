// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations after the sources named in the labels; the counting of a task follows the cited sibling bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IOTask::DecRefCount from the first file below; IOTask::IncRefCount from the second (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:634
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:80 resembles IOTask::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e3d80.cpp:63 resembles QueuedFile::IncRefCount, :64 QueuedFile::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:8290 resembles QueuedFile::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f2.cpp:137 resembles IOTask::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// IOTask, BSTask: EXE_RTTI
// Run, Finish, Cancel, GetDescription, Process, PostProcess, GenerateKey, Requeue, a_previousState, a_unk, a_dest, a_maxCount, a_newPriority: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the slots as in the merged bssystem/IOTask.h
// IOTask::eState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with the count in the base BSTask here, as in the unit SimpleAnimationGraphManagerHolder_556360
// BSTask::refCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// taskData: GUESS(low); as in the merged bssystem/QueuedFile_fc7900.h
// QueuedFile, PostFlushNotify, BSQueuedResourceCollectionBase: EXE_RTTI
// BeginProcessing, pendingCount, needNotifyFlag, threadDepthMarker, dependency, children, QueuedFile::state, PostFlushNotify::state, PostFlushNotify::next: CRASHLOGGER_PDB(59818@2026.10.24)
// IOTask::IncRefCount, IOTask::DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Database, Traits, Count: GUESS(low)
// BSQueuedResourceCollection, BSResource::EntryDB: EXE_RTTI; the template between the collections and their base, partial view
// BSResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot02, unk55, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A task for the task threads.
class BSTask
{
public:
    virtual ~BSTask();                                                    // 00
    virtual void Run() = 0;                                               // 01
    virtual void Finish() = 0;                                            // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);      // 03
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount);  // 04

    long          refCount;  // 08
    std::uint32_t eState;    // 0C; zero when there is nothing to wait for
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// A task for the loader threads.
class IOTask : public BSTask
{
public:
    ~IOTask() override;                                 // 00
    virtual bool Process();                             // 05
    virtual void PostProcess();                         // 06
    virtual void GenerateKey();                         // 07
    virtual void Requeue(std::uint32_t a_newPriority);  // 08

    // Takes one more reference.
    void IncRefCount()
    {
        // other threads count references in the same word
        _InterlockedIncrement(&refCount);
    }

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

// A task that loads files. Partial view: the slots the class adds are left out.
class QueuedFile : public IOTask
{
public:
    ~QueuedFile() override;  // 00
    void Run() override;     // 01
    void Finish() override;  // 02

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
    virtual void Slot01();       // 01
    virtual void Slot02();       // 02

    std::uint32_t    state;  // 08
    PostFlushNotify* next;   // 10
};
static_assert(sizeof(PostFlushNotify) == 0x18, "PostFlushNotify size");

// A task that loads several resources together. Partial view: the slots the class adds are left out.
class BSQueuedResourceCollectionBase : public QueuedFile, public PostFlushNotify
{
public:
    ~BSQueuedResourceCollectionBase() override;

    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
    bool          unk55;           // 55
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
