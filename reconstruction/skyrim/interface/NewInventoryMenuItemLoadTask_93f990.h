// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_d_f4_mbsfixedstring.cpp:434
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_6_f4.cpp:322
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402feba0.cpp:186 resembles ModelHandle::ModelHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_8_f4.cpp:230 resembles BSQueuedResourceCollection::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NewInventoryMenuItemLoadTask, NewInventoryMenuItemLoadTask::DoRequestHandles, NewInventoryMenuItemLoadTask::pBound, NewInventoryMenuItemLoadTask::pTempRef, BoundObjectInfo, BoundObjectInfo::BoundObjectInfo, BoundObjectInfo::pModel, BoundObjectInfo::uiLODMult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class name is also in the image's type information
// BSQueuedResourceCollection, BSQueuedResourceCollection::Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSQueuedResourceCollection::pendingCount, BSQueuedResourceCollection::needNotifyFlag, BSQueuedResourceCollection::queue, PostFlushNotify, PostFlushNotify::state, PostFlushNotify::next, QueuedResourceEntry, QueuedFile::refCount, QueuedFile::unk0C, QueuedFile::unk10, QueuedFile::priority, QueuedFile::unk13, QueuedFile::parent, QueuedFile::children, QueuedFile::state: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedFile: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, bases are left out
// QueuedFile::memoryContext: GUESS(low); as in bssystem/QueuedReference_193770.h, whose functions read it so; the CrashLogger type has a thread marker there
// BSModelDB, BSModelDB::DBTraits, BSModelDB::DBTraits::ArgsType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType::Static, TESBoundObject, TESObjectSTAT, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs: GUESS(low)
// ModelHandle, ModelHandle::entry, a_handle, a_bound, a_ref, a_name, kMenuTextureLevel: GUESS(low)
// BSQueuedResourceCollection::DoRequestHandles: GUESS(low); the slot the compared function overrides, under its name
// QueuedResourceEntry::handle, QueuedResourceEntry::name, info, model, args, pending, unk00, unk08, PostFlushNotify::unk0C, unk1C, unk34, unk78, Unk01 to Unk12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_301750.h"
#include "../../skyrim_shared/forms/TESBoundObject_2ffd70.h"
#include "../../bscore/BSFixedString.h"
#include "../../bssystem/ModelEntry_193770.h"

// Keeps an entry of the model database alive.
class ModelHandle
{
public:
    // Names no entry.
    ModelHandle() : entry(nullptr) {}
    // Takes the entry over.
    ModelHandle(ModelHandle&& a_rhs) : entry(a_rhs.entry) { a_rhs.entry = nullptr; }
    ~ModelHandle();  // callee at 0x19adc0

    ModelEntry* entry;  // 00
};

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
};

// The model of a bound object and the detail to load it with.
class BoundObjectInfo
{
public:
    BoundObjectInfo(TESBoundObject* a_bound, TESObjectREFR* a_ref);  // callee at 0x195780

    TESModel*     pModel;     // 00
    std::uint32_t uiLODMult;  // 08
};

// guess: the texture level the menu asks for
constexpr std::uint32_t kMenuTextureLevel = 7;

// One queued resource and the name it is wanted for.
struct QueuedResourceEntry
{
    // Takes the handle over.
    QueuedResourceEntry(ModelHandle&& a_handle, BSFixedString&& a_name) : handle(static_cast<ModelHandle&&>(a_handle)), name(a_name) {}
    // Takes the handle over.
    QueuedResourceEntry(QueuedResourceEntry&& a_rhs) : handle(static_cast<ModelHandle&&>(a_rhs.handle)), name(a_rhs.name) {}

    ModelHandle   handle;  // 00
    BSFixedString name;    // 08
};
static_assert(sizeof(QueuedResourceEntry) == 0x10, "queued entry size");

// Partial view: the members of the base IOTask are written out here.
class QueuedFile
{
public:
    virtual ~QueuedFile();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B

    std::int32_t  refCount;           // 08
    std::uint32_t unk0C;              // 0C
    std::uint16_t unk10;              // 10
    std::uint8_t  priority;           // 12
    std::uint8_t  unk13[5];           // 13
    std::uint32_t memoryContext;      // 18
    std::uint32_t unk1C;              // 1C
    QueuedFile*   parent;             // 20
    void*         children;           // 28
    std::int32_t  state;              // 30
    std::uint32_t unk34;              // 34
};

class PostFlushNotify
{
public:
    virtual ~PostFlushNotify();  // 00
    virtual void Unk01();        // 01
    virtual void Unk02();        // 02

    std::uint32_t    state;  // 08
    std::uint32_t    unk0C;  // 0C
    PostFlushNotify* next;   // 10
};

// The image has a base class with slots 0C to 11 and a class template with slot 12; they are one class here.
class BSQueuedResourceCollection : public QueuedFile, public PostFlushNotify
{
public:
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void DoRequestHandles();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12

    // Queues a resource, and counts it when it is still on its way.
    void Add(ModelHandle&& a_handle, BSFixedString&& a_name)
    {
        if (a_handle.entry) {
            const bool pending = a_handle.entry->IsPending();
            queue.PushBack(QueuedResourceEntry(static_cast<ModelHandle&&>(a_handle), static_cast<BSFixedString&&>(a_name)));
            if (pending) {
                ++pendingCount;
            }
        }
    }

    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
    BSTArray<QueuedResourceEntry, BSTSmallArrayHeapAllocator<sizeof(QueuedResourceEntry)>> queue;  // 58
};

class NewInventoryMenuItemLoadTask : public BSQueuedResourceCollection
{
public:
    void DoRequestHandles() override;  // 0E, compared: 0x93f990

    std::uint64_t   unk78;     // 78
    TESBoundObject* pBound;    // 80
    TESObjectREFR*  pTempRef;  // 88
};
static_assert(offsetof(NewInventoryMenuItemLoadTask, pendingCount) == 0x50, "pending count offset");
static_assert(offsetof(NewInventoryMenuItemLoadTask, queue) == 0x58, "queue offset");
static_assert(offsetof(NewInventoryMenuItemLoadTask, pBound) == 0x80, "bound object offset");
static_assert(sizeof(NewInventoryMenuItemLoadTask) == 0x90, "load task size");
