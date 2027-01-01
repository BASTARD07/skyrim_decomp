// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESBoundObject, TESObjectREFR, TESContainer, TESContainer::HasItem, ExtraDataList, ExtraDataList::GetInventoryChanges, ExtraDataList::Add, InventoryChanges, InventoryEntryData, InventoryEntryData::Function228e80, BSExtraData, BSSimpleList, ContainerObject, TESObjectARMO, TESRace, TESNPC, Character, PlayerCharacter, Actor, g_actor31df300: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::IsFemale, Actor::GetActorBase: CRASHLOGGER_PDB(59818@2026.10.24)
// ArmorAddons, GetArmorAddons, ArmorRequest, Function6b78f0, TaskPointer, ExtraResourcesPreload, QueuedFile, BSAutoQueuedResourceCollection, Function10b9f0, Character::Function6b7260, InventoryChanges::GetContainer, InventoryChanges::Function234120, ExtraDataList::GetInventoryChanges, ExtraDataList::Add, TESObjectREFR::GetContainer, TESObjectARMO::armorAddons, TESNPC::originalRace, TESRace::skin, objectReference, extraList, entryList, countDelta, containerObjects, numContainerObjects, count, obj, refCount, preload, parent, priority, file: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "skyrim_shared/forms/TESForm.h"
class TESObjectREFR;
class Actor;
class ExtraDataList;
class InventoryChanges;
class TESContainer;
class TESRace;
class TESObjectARMA;
class QueuedFile;
class TESObjectARMO;
class TESNPC;
struct BSExtraData;
void* Function10b9f0(std::size_t a_size);


template <class T>
class BSSimpleList;
struct ArmorAddons
{
    std::uint8_t data[0x18];  // 00
};
class TESBoundObject : public TESForm
{
};
class TESRace : public TESForm
{
public:
    std::uint8_t unk20[0x58 - 0x20];  // 20
    TESObjectARMO* skin;               // 58
};
static_assert(offsetof(TESRace, skin) == 0x58, "TESRace::skin offset");
class TESNPC : public TESBoundObject
{
public:
    std::int32_t IsFemale();  // callee at 0x3afeb0
    std::uint8_t unk20[0x1E8 - 0x20];  // 20
    TESRace* originalRace;             // 1E8
};
static_assert(offsetof(TESNPC, originalRace) == 0x1E8, "TESNPC::originalRace offset");
class TESObjectARMO : public TESBoundObject
{
public:
    std::uint8_t unk20[0x208 - 0x20];  // 20
    ArmorAddons armorAddons;           // 208
    TESObjectARMO* templateArmor;      // 220
};
static_assert(offsetof(TESObjectARMO, armorAddons) == 0x208, "TESObjectARMO::armorAddons offset");
inline ArmorAddons* GetArmorAddons(TESObjectARMO* a_armor)
{
    return &a_armor->armorAddons;
}
struct ContainerObject
{
    std::int32_t count;      // 00
    std::uint32_t pad04;     // 04
    TESBoundObject* obj;     // 08
    void* itemExtra;         // 10
};
class TESContainer
{
public:
    bool HasItem(TESBoundObject* a_item);  // callee at 0x1e0a10
    std::uint8_t unk00[0x08];              // 00
    ContainerObject** containerObjects;    // 08
    std::uint32_t numContainerObjects;     // 10
};
static_assert(offsetof(TESContainer, containerObjects) == 0x08, "TESContainer::containerObjects offset");
static_assert(offsetof(TESContainer, numContainerObjects) == 0x10, "TESContainer::numContainerObjects offset");
class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges() const;  // callee at 0x164c20
    BSExtraData* Add(BSExtraData* a_record);        // callee at 0x17e0e0
    std::uint8_t unk00[0x20];                       // 00
};
class TESObjectREFR : public TESForm
{
public:
    TESContainer* GetContainer();  // callee at 0x2e8660
    TESNPC* GetActorBase() const { return static_cast<TESNPC*>(objectReference); }
    std::uint8_t unk20[0x40 - 0x20];  // 20
    TESBoundObject* objectReference;  // 40
    std::uint8_t unk48[0x70 - 0x48];  // 48
    ExtraDataList extraList;          // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
class Actor : public TESObjectREFR
{
};
class Character : public Actor
{
public:
    void Function6b7260();  // callee at 0x6b7260
};
struct BSExtraData
{
    virtual ~BSExtraData();  // 00
    BSExtraData* next;       // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");
class QueuedFile
{
public:
    static void* operator new(std::size_t a_size) { return Function10b9f0(a_size); }
    QueuedFile(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfc7900
    virtual ~QueuedFile();                                       // 00
    void BeginProcessing();                                      // callee at 0xfc7a60
    volatile long refCount;                  // 08
    std::uint32_t unk0C;                     // 0C
    std::uint8_t unk10[0x38 - 0x10];         // 10
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");
void* Function10b9f0(std::size_t a_size);
template <class T>
class TaskPointer
{
public:
    TaskPointer() : ptr(nullptr) {}
    TaskPointer& operator=(T* a_rhs);
    T* ptr;  // 00
};
class ExtraResourcesPreload : public BSExtraData
{
public:
    static void* operator new(std::size_t a_size) { return Function10b9f0(a_size); }
    ExtraResourcesPreload();  // callee at 0x184d70
    TaskPointer<QueuedFile> preload;  // 10
};
static_assert(offsetof(ExtraResourcesPreload, preload) == 0x10, "ExtraResourcesPreload::preload offset");
static_assert(sizeof(ExtraResourcesPreload) == 0x18, "ExtraResourcesPreload size");
namespace TESModelDB
{
    class TESQueuedHandles;
}
template <class T>
class BSAutoQueuedResourceCollection
{
public:
    BSAutoQueuedResourceCollection(QueuedFile* a_parent, std::uint32_t a_priority) :
        file(nullptr),
        parent(a_parent),
        priority(a_priority)
    {
    }
    virtual ~BSAutoQueuedResourceCollection()
    {
        if (file) {
            file->BeginProcessing();
            QueuedFile* const task = file;
            if (task && _InterlockedExchangeAdd(&task->refCount, -1) == 1) {
                delete task;
            }
        }
    }
    QueuedFile* file;         // 08
    QueuedFile* parent;       // 10
    std::uint32_t priority;   // 18
};
static_assert(sizeof(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>) == 0x20, "collection size");
struct ArmorRequest
{
    BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>* collection;  // 00
    std::int32_t isFemale;  // 08
};
class InventoryEntryData
{
public:
    std::int32_t Function228e80();  // callee at 0x228e80
    TESBoundObject* object;         // 00
    void* extraLists;               // 08
    std::int32_t countDelta;        // 10
    std::uint32_t unk14;            // 14
};
static_assert(offsetof(InventoryEntryData, object) == 0x00, "InventoryEntryData::object offset");
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");
template <class T>
class BSSimpleList
{
public:
    bool empty() const { return !next && !item; }
    T item;  // 00
    BSSimpleList* next;  // 08
};
class InventoryChanges
{
public:
    TESContainer* GetContainer() const;                                              // callee at 0x2310d0
    InventoryEntryData* Function234120(TESBoundObject* a_item, bool a_flag2, bool a_flag3);  // callee at 0x234120
    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR* owner;                          // 08
};
static_assert(offsetof(InventoryChanges, entryList) == 0x00, "InventoryChanges::entryList offset");
void Function6b78f0(ArmorAddons* a_addons, ArmorRequest* a_request);  // callee at 0x6b78f0
extern Actor* g_actor31df300;
class PlayerCharacter : public Character
{
public:
    void Function6b72c0();  // compared: 0x6b72c0
};
