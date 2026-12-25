// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; sibling symbol map; community headers; CrashLogger PDB names and layouts).
// Code origin: adapted from the cited sibling body of the explosion form; offsets, slots and the parameters come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSHazard::QueueModelsImpl; the ArgsType constructor.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:747 (BGSExplosion::QueueModelsImpl there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:645
// BGSHazard::QueueModelsImpl: SYMBOLS(fo4-pdb)
// TESQueuedHandles::AddRequest, TES::GetLODMult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unmapped/support/FreeFunction_1aa120.h calls TES::GetLODMult Function1aa120
// arQueued, aePriority, apParent, apModel, arArgs, apObj: GUESS(low); spelled as in the cited file
// BGSHazard, TESBoundObject, TESFullName, TESModel, TESImageSpaceModifiableForm, BGSImpactDataSet, TES: EXE_RTTI
// BSModelDB::QueuedHandles, TESModelDB::TESQueuedHandles, BSQueuedResourceCollection: EXE_RTTI
// BSQueuedResourceCollectionBase, pendingCount, needNotifyFlag, unk55, queue: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPreloadable, BSModelDB, DBTraits, DBTraits::ArgsType, LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boundData, TESFullName::GetFullNameLength, TESFullName::GetFullName, fullName, TESModel::GetModel, TESModel::SetModel, TESModel::GetAsModelTextureSwap, TESModel::model, textures, addons, numTextures, numAddons, TESModelTextureSwap, a_model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSHazardData, BGSHazard::data, limit, radius, lifetime, imageSpaceRadius, targetInterval, BGSHazardData::flags, spell, light, impactDataSet, sound, imageSpaceModifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BSFixedString::_data, SpellItem, TESObjectLIGH, BGSSoundDescriptorForm, TESImageSpaceModifier, BSResource, BSResource::ID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::HasValue: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmallArrayHeapAllocator262530, BSTArray262530, QueuedResourceEntryArray, T, A, N: GUESS(low) STANDIN; the small array CrashLogger records for the queue; the merged bscore/BSTArray.h has the plain names, with less room and no constructor
// QueuedResourceEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPreloadable::QueueModelsImpl, capacity, isLocal, heap, local, unk2C, a_priority, a_parent, a_LODmult, a_size: GUESS(low)
// TESForm, BaseFormComponent, BSAutoQueuedResourceCollection, PostFlushNotify152160, named PostFlushNotify here, QueuedFile, BSTArrayBase_ce0970, MemoryManager, BSTArray: declared and labelled in the included headers
// BSResource::EntryDB: EXE_RTTI; only its name is used
// Database, Traits, Count: GUESS(low)
// BSTEventSink, BSTEventSource, ICellAttachDetachEventSource, BSTSingletonExplicit, CellAttachDetachEvent, PositionPlayerEvent, ArchiveStreamOpenedEvent: EXE_RTTI; partial views, the bases of TES
// sinks, pendingRegisters, pendingUnregisters, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lockOwner, lockCount: GUESS(low)
// TESObject: EXE_RTTI; partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0cb0.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSAutoQueuedResourceCollection_152160.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSSoundDescriptorForm;
class SpellItem;
class TESImageSpaceModifier;
class TESModelTextureSwap;
class TESObjectLIGH;

namespace BSResource
{
struct ID;
}

class QueuedResourceEntry;

// The storage of a small array: room for N bytes in the object, or a heap block when they are not enough.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator262530
{
public:
    // Starts with the room in the object.
    BSTSmallArrayHeapAllocator262530() : capacity(0), isLocal(1) {}

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00
    union
    {
        void* heap;      // 08
        char  local[N];  // 08
    };
};

// An engine array on a given storage.
template <class T, class A>
class BSTArray262530 : public A, public BSTArrayBase_ce0970
{
};

using QueuedResourceEntryArray = BSTArray262530<QueuedResourceEntry, BSTSmallArrayHeapAllocator262530<32>>;
static_assert(sizeof(QueuedResourceEntryArray) == 0x30, "QueuedResourceEntryArray size");

using PostFlushNotify = PostFlushNotify152160;

// A task that loads several resources and hands them out together.
class BSQueuedResourceCollectionBase : public QueuedFile, public PostFlushNotify
{
public:
    BSQueuedResourceCollectionBase(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfc8380
    ~BSQueuedResourceCollectionBase() override;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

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
public:
    // Hands the priority and the parent on.
    BSQueuedResourceCollection(std::uint32_t a_priority, QueuedFile* a_parent) : BSQueuedResourceCollectionBase(a_priority, a_parent) {}
    ~BSQueuedResourceCollection() override;
};

namespace BSModelDB
{
struct DBTraits
{
    // How a model is loaded.
    struct ArgsType
    {
        // The usual way for a model with the given kind of level-of-detail fade.
        explicit ArgsType(std::uint32_t a_LODmult) : LODmult(a_LODmult), texLoadLevel(3), unk8(true), unk9(false), unkA(true), postProcess(true) {}

        std::uint32_t LODmult;       // 0
        std::uint32_t texLoadLevel;  // 4
        bool          unk8;          // 8
        bool          unk9;          // 9
        bool          unkA;          // A
        bool          postProcess;   // B
    };
    static_assert(sizeof(ArgsType) == 0xC, "ArgsType size");
};

// The models one task brings in together, with room for two entries in the object.
class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
{
public:
    // Starts without entries.
    QueuedHandles(std::uint32_t a_priority, QueuedFile* a_parent) : BSQueuedResourceCollection(a_priority, a_parent) {}
    ~QueuedHandles() override;

    QueuedResourceEntryArray queue;  // 58
};
}

class TESModel;

namespace TESModelDB
{
class TESQueuedHandles : public BSModelDB::QueuedHandles
{
public:
    // Starts without entries.
    TESQueuedHandles(std::uint32_t a_priority, QueuedFile* a_parent) : BSModelDB::QueuedHandles(a_priority, a_parent) {}
    ~TESQueuedHandles() override;

    void AddRequest(TESModel* apModel, const BSModelDB::DBTraits::ArgsType& arArgs);  // callee at 0x1d1790
};
}
static_assert(sizeof(TESModelDB::TESQueuedHandles) == 0x88, "TESQueuedHandles size");

// The base of forms whose models can be loaded ahead.
class BGSPreloadable : public BaseFormComponent
{
public:
    ~BGSPreloadable() override;               // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    // Adds the models of the form to a collection of queued models.
    virtual void QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent) = 0;  // 04
};

class BSFixedString
{
public:
    std::uint32_t HasValue() const;  // callee at 0xeb1380

    const char* _data;  // 00
};

// Partial view: the slots the class adds are left out.
class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    std::int16_t boundData[6];  // 20
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    BSFixedString fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    virtual const char*          GetModel() const;               // 04
    virtual void                 SetModel(const char* a_model);  // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();        // 06

    BSFixedString   model;        // 08
    BSResource::ID* textures;     // 10
    std::uint32_t*  addons;       // 18
    std::uint16_t   numTextures;  // 20
    std::uint16_t   numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESImageSpaceModifiableForm : public BaseFormComponent
{
public:
    TESImageSpaceModifier* imageSpaceModifying;  // 08
};

// Partial view: the entries of the set are left out.
class BGSImpactDataSet : public TESForm, public BGSPreloadable
{
};

struct BGSHazardData
{
    std::uint32_t           limit;             // 00
    float                   radius;            // 04
    float                   lifetime;          // 08
    float                   imageSpaceRadius;  // 0C
    float                   targetInterval;    // 10
    std::uint32_t           flags;             // 14
    SpellItem*              spell;             // 18
    TESObjectLIGH*          light;             // 20
    BGSImpactDataSet*       impactDataSet;     // 28
    BGSSoundDescriptorForm* sound;             // 30
};
static_assert(sizeof(BGSHazardData) == 0x38, "BGSHazardData size");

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

struct CellAttachDetachEvent;
struct PositionPlayerEvent;

namespace BSResource
{
    struct ArchiveStreamOpenedEvent;
}

// The base of the classes with one object that is made by name.
template <class T>
struct BSTSingletonExplicit
{
};

class ICellAttachDetachEventSource :
    public BSTSingletonExplicit<ICellAttachDetachEventSource>,
    public BSTEventSource<CellAttachDetachEvent>  // 08
{
public:
    virtual ~ICellAttachDetachEventSource();  // 00
};
static_assert(sizeof(ICellAttachDetachEventSource) == 0x60, "ICellAttachDetachEventSource size");

// Partial view: only the callee; the members are left out.
class TES :
    public ICellAttachDetachEventSource,                        // 000
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,  // 060
    public BSTEventSink<PositionPlayerEvent>                    // 068
{
public:
    // The kind of level-of-detail fade the object's model takes.
    static std::uint32_t GetLODMult(TESForm* apObj);  // callee at 0x1aa120
};

class BGSHazard : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public TESImageSpaceModifiableForm
{
public:
    void QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent) override;  // 04 of BGSPreloadable

    BGSHazardData data;  // 80
};
static_assert(sizeof(BGSHazard) == 0xB8, "BGSHazard size");
static_assert(offsetof(BGSHazard, data) == 0x80, "BGSHazard::data offset");
