// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers; CrashLogger PDB names and layouts; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body; offsets, the parameters and the loop come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSTextureSet::QueueTextureSet, BSAutoQueuedResourceCollection::operator->, ~BSAutoQueuedResourceCollection, BSTSmartPointer::Set, QueuedFile::IncRefCount and QueuedFile::DecRefCount from src/f4staging/f4blk_1404c0000_3_f4.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:678
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:634
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:647
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:8290 resembles QueuedFile::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e3d80.cpp:63 resembles QueuedFile::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e3d80.cpp:64 resembles QueuedFile::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:466 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e2a30.cpp:128 resembles QueuedHandles::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409ce020.cpp:52 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgstextureset.cpp:96
// BGSTextureSet, BSTextureSet, TESTexture, BSTextureDB::QueuedHandles, BSAutoQueuedResourceCollection, QueuedFile, IOTask, BSTask, BSQueuedResourceCollectionBase: EXE_RTTI
// BGSTextureSet::QueueTextureSet, aePriority, apParent, abNoSpecular, spCollection, pParent, ePriority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QueuedFile::IncRefCount, QueuedFile::DecRefCount, BSTSmartPointer, BSTSmartPointer::ptr, BSTSmartPointer::Set: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QueuedFile::BeginProcessing: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject, TESBoundObject::boundData, textures, textureName, decalData, BGSTextureSet::flags, textureFileIDs, DecalData, BSFixedString, BSFixedString::_data, kDiffuse, kEnvironment, kUsedTotal, BSResource, BSResource::ID, file, ext, dir: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedHandles::AddRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the callee at 0xfd6850, which queues one texture by its ID
// BSTask::refCount, BSTask::unk0C, BSTask::unk10, BSTask::unk13, priority, threadDepthMarker, dependency, children, QueuedFile::state, PostFlushNotify, PostFlushNotify::state, PostFlushNotify::next, pendingCount, needNotifyFlag, unk55, queue, _capacity, _local, _size: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tls_0x5d4: GUESS(low); as in the merged bssystem/QueuedAnimationObject_194a20.h
// QueuedEntryArray32dad0, heap, inside, BSTextureSet::unk08, unk2C, a_id, a_arg2, a_environment, a_level, a_arg5, a_size, a_value, remaining, old: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm.h"

struct DecalData;

// The level of detail the thread loads textures with.
extern __declspec(thread) std::uint32_t g_tls_0x5d4;

// A task for the task threads. It is counted. Partial view: the slots after the destructor are left out.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    long          refCount;   // 08
    std::uint32_t unk0C;      // 0C
    std::uint8_t  unk10[2];   // 10
    std::uint8_t  priority;   // 12
    std::uint8_t  unk13[5];   // 13
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// A task for the loader threads.
class IOTask : public BSTask
{
};

// A task that loads files.
class QueuedFile : public IOTask
{
public:
    ~QueuedFile() override;  // 00

    // Adds one user.
    void IncRefCount()
    {
        // threads share the count, so it changes atomically
        _InterlockedIncrement(&refCount);
    }

    // Drops one user; the last one deletes the task.
    void DecRefCount()
    {
        // threads share the count, so it changes atomically
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            delete this;
        }
    }

    void BeginProcessing();  // callee at 0xfc7a60

    std::int32_t threadDepthMarker;  // 18
    QueuedFile*  dependency;         // 20
    void*        children;           // 28
    std::int32_t state;              // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

// The second base of the collections. guess: it is told when the database has been emptied.
class PostFlushNotify
{
public:
    virtual ~PostFlushNotify();  // 00

    std::uint32_t    state;  // 08
    PostFlushNotify* next;   // 10
};
static_assert(sizeof(PostFlushNotify) == 0x18, "PostFlushNotify size");

// The queue entries of a collection: room for 32 bytes in the object, or a heap block when they are not enough.
struct QueuedEntryArray32dad0
{
    std::uint32_t _capacity : 31;  // 00
    std::uint32_t _local : 1;      // 00
    union
    {
        void*         heap;       // 08
        std::uint64_t inside[4];  // 08
    };
    std::uint32_t _size;  // 28
};
static_assert(sizeof(QueuedEntryArray32dad0) == 0x30, "QueuedEntryArray32dad0 size");

// Holds one use of a counted object.
template <class T>
class BSTSmartPointer
{
public:
    // Points at nothing.
    BSTSmartPointer() : ptr(nullptr) {}

    // Gives the use back.
    ~BSTSmartPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Takes the new object before it drops the old one.
    void Set(T* a_value)
    {
        if (a_value != ptr) {
            T* old = ptr;
            if (a_value) {
                a_value->IncRefCount();
            }
            ptr = a_value;
            if (old) {
                old->DecRefCount();
            }
        }
    }

    T* ptr;  // 00
};

namespace BSResource
{
// Names a file by the hashes of its path.
struct ID
{
    std::uint32_t file;  // 0
    std::uint32_t ext;   // 4
    std::uint32_t dir;   // 8
};
}

// A task that loads several resources together.
class BSQueuedResourceCollectionBase : public QueuedFile, public PostFlushNotify
{
public:
    ~BSQueuedResourceCollectionBase() override;

    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
    bool          unk55;           // 55
};
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase size");

namespace BSTextureDB
{
// The textures one task brings in together. The template between this class and its base is left out.
class QueuedHandles : public BSQueuedResourceCollectionBase
{
public:
    QueuedHandles(std::uint32_t aePriority, QueuedFile* apParent);  // callee at 0xfd6790
    ~QueuedHandles() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void AddRequest(const BSResource::ID& a_id, bool a_arg2, bool a_environment, std::uint32_t a_level, bool a_arg5);  // callee at 0xfd6850

    QueuedEntryArray32dad0 queue;  // 58
};
static_assert(sizeof(QueuedHandles) == 0x88, "QueuedHandles size");
}

// Makes a collection of queued resources when one is first needed and starts its load at the end of the scope.
template <class T>
class BSAutoQueuedResourceCollection
{
public:
    // Starts without a collection.
    BSAutoQueuedResourceCollection(std::uint32_t aePriority, QueuedFile* apParent) : pParent(apParent), ePriority(aePriority) {}

    // Starts the load.
    virtual ~BSAutoQueuedResourceCollection()
    {
        if (spCollection.ptr) {
            spCollection.ptr->BeginProcessing();
        }
    }

    // The collection, made on the first call.
    T* operator->()
    {
        if (!spCollection.ptr) {
            spCollection.Set(new T(ePriority, pParent));
        }
        return spCollection.ptr;
    }

    BSTSmartPointer<T> spCollection;  // 08
    QueuedFile*        pParent;       // 10
    std::uint32_t      ePriority;     // 18
};
static_assert(sizeof(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>) == 0x20, "BSAutoQueuedResourceCollection size");

class BSFixedString
{
public:
    const char* _data;  // 00
};

class TESBoundObject : public TESForm
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BSTextureSet
{
public:
    virtual ~BSTextureSet();  // 00

    // What a texture of the set is for.
    enum Texture : std::uint32_t
    {
        kDiffuse = 0,
        kEnvironment = 5,
        kUsedTotal = 8
    };

    std::uint64_t unk08;  // 08
};

class TESTexture : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    BSFixedString textureName;  // 08
};

class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
public:
    void QueueTextureSet(std::uint32_t aePriority, QueuedFile* apParent, bool abNoSpecular) const;

    TESTexture     textures[kUsedTotal];        // 40
    DecalData*     decalData;                   // C0
    std::uint16_t  flags;                       // C8
    BSResource::ID textureFileIDs[kUsedTotal];  // CC
};
static_assert(sizeof(BGSTextureSet) == 0x130, "BGSTextureSet size");
static_assert(offsetof(BGSTextureSet, textureFileIDs) == 0xCC, "textureFileIDs offset");
