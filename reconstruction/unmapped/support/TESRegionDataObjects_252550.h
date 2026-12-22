// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESRegionDataObjects, TESRegionDataObjects::Func9_1401FFEC0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionDataObjectsFile, unknown00, size, unknown2A4, swap, Tag, Read, buffer, length, TESRegionDataObjectsRecord, id, parent, unknown06, Swap, TESRegionDataObjectsService, methods, Prepare, TESRegionDataObjectsServiceMethods, operator new, TESRegionDataObjectsProvider, GetService, TESRegionDataObjectsManager, provider, TESRegionDataObjectsCurrent, TESRegionDataObjectsHeap, Initialize, state, Allocate, amount, alignment, aligned, TESRegionDataObjectsAllocator, TESRegionDataObjectsHeapState, TESRegionDataObjectsNode, TESRegionDataObjectsList, Add, node, record, GetObject, unknown08, children, unknown48, TESRegionDataObjectsMethods, GetRoots, file: GUESS(low)
#pragma once

#include <cstddef>

struct TESRegionDataObjectsFile
{
    char unknown00[0x2a0];
    unsigned size;
    char unknown2A4[0x45];
    bool swap;

    int Tag();
    void Read(void* buffer, unsigned length);
};

struct TESRegionDataObjectsRecord
{
    unsigned id;
    short parent;
    char unknown06[0x2e];

    void Swap();
};

static_assert(sizeof(TESRegionDataObjectsRecord) == 52, "Region object record size");

struct TESRegionDataObjectsService;
struct TESRegionDataObjectsServiceMethods
{
    void* unknown00[50];
    void (*Prepare)(TESRegionDataObjectsService*);
};

struct TESRegionDataObjectsService
{
    TESRegionDataObjectsServiceMethods* methods;

    void Prepare()
    {
        methods->Prepare(this);
    }
};

struct TESRegionDataObjectsProvider
{
    virtual ~TESRegionDataObjectsProvider();
    virtual TESRegionDataObjectsService* GetService();
};

struct TESRegionDataObjectsManager
{
    char unknown00[0xdb0];
    TESRegionDataObjectsProvider* provider;
};

extern TESRegionDataObjectsManager* TESRegionDataObjectsCurrent;

struct TESRegionDataObjectsHeap
{
    void Initialize(unsigned* state);
    void* Allocate(std::size_t amount, unsigned alignment, bool aligned);
};

extern TESRegionDataObjectsHeap TESRegionDataObjectsAllocator;
extern unsigned TESRegionDataObjectsHeapState;

struct TESRegionDataObjectsNode;
struct TESRegionDataObjectsList
{
    void Add(TESRegionDataObjectsNode* node);
};

struct TESRegionDataObjectsNode
{
    TESRegionDataObjectsNode(TESRegionDataObjectsNode* parent, TESRegionDataObjectsRecord* record);
    virtual ~TESRegionDataObjectsNode();
    virtual void Initialize();
    virtual void* GetObject();
    char unknown08[0x38];
    TESRegionDataObjectsList* children;
    char unknown48[8];

    static void* operator new(std::size_t amount)
    {
        if (TESRegionDataObjectsHeapState != 2) {
            TESRegionDataObjectsAllocator.Initialize(&TESRegionDataObjectsHeapState);
        }
        return TESRegionDataObjectsAllocator.Allocate(amount, 0, false);
    }
};

struct TESRegionDataObjects;
struct TESRegionDataObjectsMethods
{
    void* unknown00[10];
    TESRegionDataObjectsList* (*GetRoots)(TESRegionDataObjects*);
};

struct TESRegionDataObjects
{
    TESRegionDataObjectsMethods* methods;

    bool Func9_1401FFEC0(TESRegionDataObjectsFile* file);
};
