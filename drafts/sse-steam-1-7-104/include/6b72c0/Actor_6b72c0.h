// Source exposure: mixed (pinned image, project declarations including the shared Fallout 4 sibling collection).
// Code origin: original reconstruction using the project's shared queued resource collection.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ModelLoad, ModelLoadExtra, ModelTaskPtr, InventoryItem, ArmorModels, InventoryDelta, ContainerItem, ItemContainer, ChangeNode, InventoryState, ActorRace, ActorBase: STANDIN GUESS(low)
// Function6b72c0, Function6b7260, QueueModels, GetContainer, GetInventoryChanges, IsFemale, FindEntry, GetCount, HasItem, Add, g_player31df300: GUESS(low)
// ModelCollection, ModelRequest, ActorExtras, GetBase, collection, sex, task, models, skin, race, type, ptr, count, items, object, entry, head, next, base, extra: GUESS(low)
// Actor: GUESS(low); the actor update at 0x67a7e0 calls this on its receiver and this function excludes the player.
#pragma once
#include "../../../../reconstruction/bssystem/BSAutoQueuedResourceCollection_262530.h"

using ModelCollection = BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>;

class ModelLoad : public QueuedFile
{
public:
    static void* operator new(std::size_t);
    ModelLoad(unsigned a_priority, QueuedFile* a_parent);
};
static_assert(sizeof(ModelLoad) == 0x38, "load size");

struct ModelTaskPtr
{
    ModelTaskPtr& operator=(ModelLoad* a_file);
    ModelLoad* ptr;
};

struct ModelLoadExtra
{
    static void* operator new(std::size_t);
    ModelLoadExtra();
    unsigned char unknown00[0x10];
    ModelTaskPtr task;
};
static_assert(sizeof(ModelLoadExtra) == 0x18, "extra size");

struct ModelRequest
{
    ModelRequest(ModelCollection& a_collection, int a_sex) : collection(&a_collection), sex(a_sex) {}
    ModelCollection* collection;
    int sex;
};

struct ArmorModels
{
    void QueueModels(ModelRequest& a_request);
};

struct InventoryItem
{
    unsigned char unknown00[0x1A];
    unsigned char type;
    unsigned char unknown1B[0x208 - 0x1B];
    ArmorModels models;
};

struct InventoryDelta
{
    InventoryItem* object;
    int GetCount() const;
};

struct ContainerItem
{
    int count;
    InventoryItem* object;
};

struct ItemContainer
{
    unsigned char unknown00[8];
    ContainerItem** items;
    unsigned count;
    bool HasItem(InventoryItem*) const;
};

struct ChangeNode
{
    InventoryDelta* entry;
    ChangeNode* next;
};

struct InventoryState
{
    ChangeNode* head;
    ItemContainer* GetContainer();
    InventoryDelta* FindEntry(InventoryItem*, bool, unsigned);
};

struct ActorRace
{
    unsigned char unknown00[0x58];
    InventoryItem* skin;
};

struct ActorBase
{
    unsigned char unknown00[0x1E8];
    ActorRace* race;
    int IsFemale() const;
};

struct ActorExtras
{
    InventoryState* GetInventoryChanges();
    void Add(ModelLoadExtra*);
};

class Actor
{
public:
    void Function6b72c0();
    void Function6b7260();
    ActorBase& GetBase() const { return *base; }
    ItemContainer* GetContainer();
    unsigned char unknown00[0x40];
    ActorBase* base;
    unsigned char unknown48[0x28];
    ActorExtras extra;
};
extern Actor* g_player31df300;
