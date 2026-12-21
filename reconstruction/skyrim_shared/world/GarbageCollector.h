// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing; through AutoMemContext.h, NiPointer.h, sibling decompilation code).
// Code origin: original declarations from the pinned image listing; names and layout as labelled below.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// GarbageCollector, garbageCollection, GarbageCollection, lock, animations, baseObjects, objectHandles, actorNodes, bipedAnims, tempEffects, queuedFiles, cloneReservers, navMeshes, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimationGraphManager, BipedAnim, NavMesh, QueuedFile, BSCloneReserver, BSTempEffect, NiAVObject, PositionPlayerEvent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GarbageCollector::GarbageCollector, GarbageCollector::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// GarbageCollector::~GarbageCollector, GarbageCollector::CanRunGarbageCollector: SYMBOLS(tesv-2013-map); the identification of each function at its address is inferred
// BSTEventSink, BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer, BSTSDMTraits, BSEventNotifyControl, BSTEventSource, BSTArray, BSTSmartPointer, BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// QueuedFile::refCount: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ProcessEvent: SYMBOLS(tesv-2013-map)
// CleanupFn, g_canRunGC_tls_0x678, g_cleanupCallbacks, g_saveLoadGame64e400, BGSSaveLoadGame64e400, SaveLoadFlags64e400, IsInLoading, CleanupSlot0, CleanupSlot1, CleanupSlot2, CleanupSlot3, CleanupSlot4, CleanupSlot5, CleanupSlot6, CleanupSlot7, ArrayBase64e070, Reset, singleton, BSTSingletonSDMBase, ptr, BSAnimationGraphManager::refCount, NiAVObject::refCount, BipedAnim::refCount, BSCloneReserver::refCount, NavMesh::refCount, flags340, flag0, inLoading, flagsRest, unk00, unk04, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/NiPointer.h"

class PositionPlayerEvent;

template <class T>
class BSTEventSource;

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual BSEventNotifyControl ProcessEvent(const T* a_event, BSTEventSource<T>* a_eventSource) = 0;
};

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc = BSTSingletonSDMOpStaticBuffer<T>>
struct BSTSDMTraits
{
    using Type = T;
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase :
    public Traits,
    public Traits::Allocator
{
    using Type = typename Traits::Type;
    using Allocator = typename Traits::Allocator;

    BSTSingletonSDMBase()
    {
        singleton = static_cast<Type*>(this);
    }

    ~BSTSingletonSDMBase()
    {
        singleton = nullptr;
    }

    static Type* singleton;
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T, template <class> class Singleton = BSTSingletonSDMOpStaticBuffer>
struct BSTSingletonSDM : public BSTSingletonSDMBase<BSTSDMTraits<T, Singleton<T>>>
{
};

// Reference-counted element classes. Only the reference count is declared.
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSAnimationGraphManager
{
public:
    std::uint8_t  unk00[0x08];  // 00
    long refCount;     // 08
};
static_assert(offsetof(BSAnimationGraphManager, refCount) == 0x08, "BSAnimationGraphManager::refCount offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiAVObject
{
public:
    std::uint8_t  unk00[0x08];  // 00
    long refCount;     // 08
};
static_assert(offsetof(NiAVObject, refCount) == 0x08, "NiAVObject::refCount offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BipedAnim
{
public:
    long refCount;       // 00
    std::uint8_t  unk04[0x2774];  // 04

    ~BipedAnim();
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class QueuedFile
{
public:
    std::uint8_t  unk00[0x08];  // 00
    long refCount;     // 08
};
static_assert(offsetof(QueuedFile, refCount) == 0x08, "QueuedFile::refCount offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSCloneReserver
{
public:
    std::uint8_t  unk00[0x0C];  // 00
    long refCount;     // 0C
};
static_assert(offsetof(BSCloneReserver, refCount) == 0x0C, "BSCloneReserver::refCount offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NavMesh
{
public:
    std::uint8_t  unk00[0x30];  // 00
    long refCount;     // 30
};
static_assert(offsetof(NavMesh, refCount) == 0x30, "NavMesh::refCount offset");

class BSTempEffect;

// A smart pointer. guess: copy assignment stores the pointer, then takes a reference to the shared object.
// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class BSTSmartPointer
{
public:
    T* ptr;  // 00

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        ptr = a_rhs.ptr;
        if (a_rhs.ptr) {
            // take a reference to the shared object
            _InterlockedIncrement(&a_rhs.ptr->refCount);
        }
        return *this;
    }

    void Reset()
    {
        T* old = ptr;
        if (old) {
            ptr = nullptr;
            // drop a reference; release on zero
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                delete old;
            }
        }
    }
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct ArrayBase64e070
{
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray
{
public:
    T*              data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    ArrayBase64e070 base;      // 10
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct GarbageCollection
{
    GarbageCollection();
    ~GarbageCollection();

    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSpinLock                                         lock;            // 00
    BSTArray<BSTSmartPointer<BSAnimationGraphManager>> animations;      // 08
    BSTArray<void*>                                    baseObjects;     // 20
    BSTArray<std::uint32_t>                            objectHandles;   // 38
    BSTArray<NiPointer<NiAVObject>>                    actorNodes;      // 50
    BSTArray<BSTSmartPointer<BipedAnim>>               bipedAnims;      // 68
    BSTArray<NiPointer<BSTempEffect>>                  tempEffects;     // 80
    BSTArray<NiPointer<QueuedFile>>                    queuedFiles;     // 98
    BSTArray<NiPointer<BSCloneReserver>>               cloneReservers;  // B0
    BSTArray<BSTSmartPointer<NavMesh>>                 navMeshes;       // C8
    bool                                               deleting;        // E0
};
static_assert(offsetof(GarbageCollection, animations) == 0x08, "animations offset");
static_assert(offsetof(GarbageCollection, actorNodes) == 0x50, "actorNodes offset");
static_assert(offsetof(GarbageCollection, bipedAnims) == 0x68, "bipedAnims offset");
static_assert(offsetof(GarbageCollection, queuedFiles) == 0x98, "queuedFiles offset");
static_assert(offsetof(GarbageCollection, cloneReservers) == 0xB0, "cloneReservers offset");
static_assert(offsetof(GarbageCollection, navMeshes) == 0xC8, "navMeshes offset");
static_assert(sizeof(GarbageCollection) == 0xE8, "GarbageCollection size");

struct SaveLoadFlags64e400
{
    std::uint32_t flag0 : 1;
    std::uint32_t inLoading : 1;
    std::uint32_t flagsRest : 30;
};

struct BGSSaveLoadGame64e400
{
    std::uint8_t        unk00[0x340];  // 00
    SaveLoadFlags64e400 flags340;      // 340
};
static_assert(sizeof(BGSSaveLoadGame64e400) == 0x344, "BGSSaveLoadGame64e400 size");

extern BGSSaveLoadGame64e400* g_saveLoadGame64e400;

using CleanupFn = bool (*)(GarbageCollection*);
extern CleanupFn g_cleanupCallbacks[8];

extern __declspec(thread) bool g_canRunGC_tls_0x678;

bool CleanupSlot0(GarbageCollection* a_collection);
bool CleanupSlot1(GarbageCollection* a_collection);
bool CleanupSlot2(GarbageCollection* a_collection);
bool CleanupSlot3(GarbageCollection* a_collection);
bool CleanupSlot4(GarbageCollection* a_collection);
bool CleanupSlot5(GarbageCollection* a_collection);
bool CleanupSlot6(GarbageCollection* a_collection);
bool CleanupSlot7(GarbageCollection* a_collection);

class GarbageCollector :
    public BSTSingletonSDM<GarbageCollector>,
    public BSTEventSink<PositionPlayerEvent>
{
public:
    GarbageCollector();          
    ~GarbageCollector() override;
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;  // 01

    void CanRunGarbageCollector(bool a_enable);                     

    GarbageCollection* garbageCollection;  // 10
};
static_assert(sizeof(GarbageCollector) == 0x18, "GarbageCollector size");
