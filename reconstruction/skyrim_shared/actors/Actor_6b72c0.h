// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: QueueAddons, the constructor of QueueAddonsFunctor, the constructor and the destructor of BSAutoQueuedResourceCollection from the first sibling line below; IOTask::IncRefCount and IOTask::DecRefCount from the merged bssystem/BSQueuedResourceCollection_194880.h; NiPointer::operator= from the merged gamebryo/nimain/NiPointer_194880.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:123
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_6_f4.cpp:219 (Actor::PreloadRaceData, a function of the same kind; opened after the body was drafted, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e3d80.cpp:63 resembles IOTask::IncRefCount (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:190 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:8290 resembles IOTask::IncRefCount and IOTask::DecRefCount (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 resembles NiPointer::operator= (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f2.cpp:137 resembles IOTask::IncRefCount (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:80 resembles IOTask::DecRefCount (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:143 resembles Actor::GetActorBase (found by the origin check; not opened for this file; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Actor, TESObjectREFR, extraList, refScale, TESNPC, originalRace, GetActorBase, TESRace, skin, TESObjectARMO, armorAddons, TESObjectARMA, TESBoundObject, ExtraDataList, BSExtraData, next, ExtraResourcesPreload, InventoryChanges, entryList, InventoryEntryData, object, extraLists, countDelta, BSSimpleList, item, BSTArray, data, size, capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObject, TESBoundAnimObject, TESActorBase: EXE_RTTI STANDIN; partial views
// boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as plain numbers, like the merged skyrim_shared/forms/TESBoundObject_262530.h
// BSTask, IOTask: EXE_RTTI STANDIN; as in the merged bssystem/BSQueuedResourceCollection_194880.h
// Run, Finish, Cancel, GetDescription, Process, PostProcess, GenerateKey, Requeue, a_previousState, a_unk, a_dest, a_maxCount, a_newPriority, BSTask::refCount, IOTask::IncRefCount, IOTask::DecRefCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// eState: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged skyrim/ai/ActorProcess_720740.h
// threadDepthMarker, dependency, children, state: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCountDelta, IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ExtraDataList::GetInventoryChanges, ExtraDataList::Add, TESObjectREFR::GetContainer, QueuedFile::BeginProcessing: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAutoQueuedResourceCollection, TESModelDB, TESModelDB::TESQueuedHandles, QueuedFile: EXE_RTTI
// QueueAddonsFunctor, QueueAddons: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there in the step that loads another suit of armor ahead
// Actor::Function6b72c0, Actor::Function6b7260, objectReference, InventoryChanges::GetContainer, FindEntry, IsEmpty, taskData, ForEach, resources, handles, parent, priority, models, sex, kPreloadPriority, g_actor31df300: GUESS(low)
// a_priority, a_parent, a_object, a_visitor, a_unused, a_refFormID, a_extra, a_models, a_sex, a_addons, a_functor, unk*: GUESS(low)
// TESContainer, ContainerObject, NiPointer, NiPointer::Acquire, NiPointer::Release, TESForm, FormType, BSHandleRefObject: from the included headers, labelled there
// The merged Character_6b7260.h has the callee at 0x6b7260 on Character; the merged Actor_67a7e0.h calls the function of this unit on an Actor
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiPointer_194880.h"
#include "skyrim_shared/forms/TESContainer_1e0a10.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class TESObjectARMA;
class ExtraDataList;
class InventoryEntryData;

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
    std::uint32_t eState;    // 0C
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

// A task that loads files and can be the parent of other loads. Partial view: the slots the class adds are left out.
class QueuedFile : public IOTask
{
public:
    QueuedFile(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfc7900
    ~QueuedFile() override;                                     // 00
    void Run() override;                                        // 01
    void Finish() override;                                     // 02

    void BeginProcessing();  // callee at 0xfc7a60

    std::int32_t threadDepthMarker;  // 18
    QueuedFile*  dependency;         // 20
    void*        children;           // 28
    std::int32_t state;              // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

// Takes a reference to another task, then gives back the one held before.
template <>
// noinline: the image calls this function out of line; its own body is at 0x2b60c0, compared on main as Owner2b60c0::Function2b60c0
__declspec(noinline) inline NiPointer<QueuedFile>& NiPointer<QueuedFile>::operator=(QueuedFile* a_object)
{
    if (_ptr != a_object) {
        QueuedFile* const old = _ptr;
        _ptr = Acquire(a_object);
        Release(old);
    }
    return *this;
}

namespace TESModelDB
{
    // The models one task brings in together. Partial view: the bases between it and the file task are left out.
    class TESQueuedHandles : public QueuedFile
    {
    };
}

// Resources that are queued together for one task; the load starts when the collection goes out of scope.
template <class T>
class BSAutoQueuedResourceCollection
{
public:
    // Starts without a queue.
    BSAutoQueuedResourceCollection(QueuedFile* a_parent, std::uint32_t a_priority) : parent(a_parent), priority(a_priority) {}
    // Starts the load.
    virtual ~BSAutoQueuedResourceCollection()
    {
        if (handles) {
            handles->BeginProcessing();
        }
    }

    NiPointer<T>  handles;   // 08
    QueuedFile*   parent;    // 10
    std::uint32_t priority;  // 18
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

// Keeps what an actor will wear loaded.
class ExtraResourcesPreload : public BSExtraData
{
public:
    ExtraResourcesPreload();  // callee at 0x184d70
    ~ExtraResourcesPreload() override;

    NiPointer<QueuedFile> resources;  // 10
};

// Partial view: its slots are left out; members it has none.
class TESObject : public TESForm
{
};

// Something that can be placed in the world. Partial view: its slots are left out.
class TESBoundObject : public TESObject
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

template <class T>
class BSTArray
{
public:
    // Calls the visitor for the elements in order until it asks to stop.
    template <class Visitor>
    void ForEach(Visitor& a_visitor) const;  // callee at 0x6b78f0 for the armor addons

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// A piece of armor. Partial view: the bases after the object are counted in the gap.
class TESObjectARMO : public TESBoundObject
{
public:
    std::uint8_t             unk30[0x1D8];  // 30
    BSTArray<TESObjectARMA*> armorAddons;   // 208
};
static_assert(offsetof(TESObjectARMO, armorAddons) == 0x208, "TESObjectARMO::armorAddons offset");

// A race. Partial view: the bases after the form are counted in the gap, and the skin stands here though it belongs to one of them.
class TESRace : public TESForm
{
public:
    std::uint8_t   unk20[0x38];  // 20
    TESObjectARMO* skin;         // 58
};
static_assert(offsetof(TESRace, skin) == 0x58, "TESRace::skin offset");

// Partial view: its slots are left out; members it has none.
class TESBoundAnimObject : public TESBoundObject
{
};

// What the bases of persons and creatures have in common. Partial view: the bases after the object are counted in the gap.
class TESActorBase : public TESBoundAnimObject
{
public:
    std::uint8_t unk30[0x120];  // 30
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

// The base object of a person or a creature. Partial view: the bases after the first are counted in the gap.
class TESNPC : public TESActorBase
{
public:
    std::int32_t IsFemale() const;  // callee at 0x3afeb0

    std::uint8_t unk150[0x98];  // 150
    TESRace*     originalRace;  // 1E8
};
static_assert(offsetof(TESNPC, originalRace) == 0x1E8, "TESNPC::originalRace offset");

// The priority of these loads.
constexpr std::uint32_t kPreloadPriority = 3;

// A singly linked list; the first node is the list itself.
template <class T>
class BSSimpleList
{
public:
    // Whether the rest of the list holds nothing.
    bool IsEmpty() const { return !next && !item; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// One item of an inventory.
class InventoryEntryData
{
public:
    std::int32_t GetCountDelta();  // callee at 0x228e80

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class InventoryChanges
{
public:
    TESContainer*       GetContainer() const;                                                                  // callee at 0x2310d0
    InventoryEntryData* FindEntry(TESBoundObject* a_object, bool a_unused, std::uint32_t a_refFormID) const;  // callee at 0x234120

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
};

// What an object has beyond its fixed members. Partial view.
class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges() const;  // callee at 0x164c20
    BSExtraData*      Add(BSExtraData* a_extra);    // callee at 0x17e0e0

    std::uint64_t unk00;        // 00
    BSExtraData*  data;         // 08, the first record
    std::uint8_t  unk10[0x10];  // 10
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Queues the models of the armor addons it is called with, for one sex.
class QueueAddonsFunctor
{
public:
    // Remembers the collection and the sex, 1 for female.
    QueueAddonsFunctor(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& a_models, std::int32_t a_sex) : models(a_models), sex(a_sex) {}

    BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& models;  // 00
    std::int32_t                                                  sex;     // 08
};

// Queues the models of the addons, if there are any.
inline void QueueAddons(const BSTArray<TESObjectARMA*>* a_addons, QueueAddonsFunctor& a_functor)
{
    if (a_addons) {
        a_addons->ForEach(a_functor);
    }
}

// A placed object. Partial view: its slots and the bases after the counted one are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESContainer* GetContainer() const;  // callee at 0x2e8660

    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40; the base object
    std::uint8_t    unk48[0x28];      // 48
    ExtraDataList   extraList;        // 70
    std::uint64_t   unk90;            // 90
    std::uint16_t   refScale;         // 98
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: its slots and members are left out.
class Actor : public TESObjectREFR
{
public:
    // The base object, for an actor always of this class.
    TESNPC* GetActorBase() const { return static_cast<TESNPC*>(objectReference); }

    void Function6b7260();  // callee at 0x6b7260; takes the earlier preload away

    void Function6b72c0();  // compared: 0x6b72c0
};

extern Actor* g_actor31df300;  // data at 0x31df300
