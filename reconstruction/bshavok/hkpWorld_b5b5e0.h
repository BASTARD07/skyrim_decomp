// Source exposure: mixed (the pinned image listing; the run-time type information of the image; CommonLibSSE-NG declarations; CrashLogger PDB names; declarations of bshavok/hkReferencedObjectLock_aa2d00.h, bshavok/hkbBehaviorGraphData_b005c0.h, bshavok/hkpWorldOperationQueue_b7f410.h, bshavok/hkReferencedObjectInlineView.h, bshavok/hkArray.h and unmapped/support/hkpWorld_b597b0.h, labelled there; a momusdigital/f4_decomp body that the origin check reports as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; member and class names from CommonLibSSE-NG; no Havok SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld: EXE_RTTI STANDIN; main's declarations (bshavok/hkpWorld_b59d80.h, bshavok/bhkWorld_109ae50.h, bshavok/bhkWorld.h and others) are partial views without most members torn down here
// hkpWorld::~hkpWorld: EXE_RTTI
// activeSimulationIslands, inactiveSimulationIslands, dirtySimulationIslands, simulation, fixedIsland, fixedRigidBody, maintenanceMgr, memoryWatchDog, broadPhase, kdTreeManager, broadPhaseDispatcher, phantomBroadPhaseListener, entityEntityBroadPhaseListener, broadPhaseBorderListener, multithreadedSimulationJobData, collisionInput, collisionFilter, collisionDispatcher, convexListFilter, pendingOperations, modifyConstraintCriticalSection, islandDirtyListCriticalSection, propertyMasterLock, phantoms, actionListeners, entityListeners, phantomListeners, constraintListeners, worldDeletionListeners, islandActivationListeners, worldPostSimulationListeners, worldPostIntegrateListeners, worldPostCollideListeners, islandPostIntegrateListeners, islandPostCollideListeners, contactListeners, contactImpulseLimitBreachedListeners, worldExtensions, violatedConstraintArray, broadPhaseBorder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of hkpWorld there
// hkpActionListener, hkpConstraintListener, hkpContactImpulseLimitBreachedListener, hkpContactListener, hkpEntityListener, hkpIslandActivationListener, hkpIslandPostCollideListener, hkpIslandPostIntegrateListener, hkpPhantom, hkpPhantomListener, hkpSimulationIsland, hkpWorldDeletionListener, hkpWorldPostCollideListener, hkpWorldPostIntegrateListener, hkpWorldPostSimulationListener, hkpTypedBroadPhaseDispatcher, hkpMtThreadStructure, hkpViolatedConstraintArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the destructor does with them
// DeleteCriticalSection, a_section: GUESS(low); hkpWorld::~hkpWorld runs this destructor and frees the block for each of its three locks
// ~hkCriticalSection, hkpWorldOperationQueue, hkpWorldExtension, OwningArray_b005c0, OwningRef_b005c0, object, hkMemoryRouter, g_hkMemoryRouterTlsSlot, TlsGetValue, allocator58, BlockFree, hkReferencedObjectInlineView, _data, _size, section, Unk_04, unk10: from bshavok/hkReferencedObjectLock_aa2d00.h, bshavok/hkpWorldOperationQueue_b7f410.h, unmapped/support/hkpWorld_b597b0.h, bshavok/hkbBehaviorGraphData_b005c0.h, bshavok/hkReferencedObjectInlineView.h, bshavok/hkArray.h, labelled there
// hkpSimulation, hkpBroadPhase, hkpCollisionFilter, hkpCollisionDispatcher, hkpBroadPhaseBorder, hkpPhantomBroadPhaseListener, hkpEntityEntityBroadPhaseListener, hkpBroadPhaseBorderListener: EXE_RTTI; classes the member comments name, labelled in bshavok/hkpSimulation_b514a0.h, bshavok/hkpBroadPhase_c0cfe0.h, bshavok/hkpCollisionFilter.h, bshavok/hkpCollisionDispatcher_b62590.h, bshavok/hkpBroadPhaseBorder_b7ca40.h, bshavok/CountedObject_b2a9b0.h
// hkpRigidBody, hkWorldMemoryAvailableWatchDog, hkpConvexListFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); classes the member comments name, labelled in bshavok/BhkNiCollisionObject.h, bshavok/hkpWorldCinfo_2d0920.h
// hkpTreeWorldManager, hkpProcessCollisionInput: CRASHLOGGER_PDB(59818@2026.10.24); classes the member comments name, labelled in bshavok/hkpWorld_b59d80.h
// Referencedb5b5e0, Deletableb5b5e0: GUESS(low) STANDIN; any object whose reference is given up, and any that is deleted through its virtual destructor
// CollisionInputb5b5e0: GUESS(low) STANDIN; hkpProcessCollisionInput, whose views in main do not name the members freed here
// hkCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24); declared in hkReferencedObjectLock_aa2d00.h
// Ownedb5b5e0: GUESS(low) STANDIN; the block of sixteen bytes that the collision input owns
// Resultb5b5e0: GUESS(low) STANDIN; what taking an entity out reports
// RouterAllocatedb5b5e0, Routerb5b5e0, RemoveReference, RemovePhantomsb5be80, RemoveEntity_b54d10, Functionb61f30, Functionb6c290,  data, block, owned, kBufferSize, unk00, unk130, unk80, unk98, unk18, unkF0, unk148, a_object, a_size, a_entity: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414b0000_a_f4_mhkdisablemathconstructors.cpp:207 resembles hkCriticalSection::~hkCriticalSection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports hkCriticalSection::~hkCriticalSection as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414b0000_a_f4_mhkdisablemathconstructors.cpp:207 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/hkpWorld_b597b0.h"
#include "hkArray.h"
#include "hkReferencedObjectInlineView.h"
#include "hkReferencedObjectLock_aa2d00.h"
#include "hkbBehaviorGraphData_b005c0.h"
#include "hkpWorldOperationQueue_b7f410.h"

// The memory router of the calling thread.
inline hkMemoryRouter& Routerb5b5e0()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
}

// A class that gives its memory back to the router of the calling thread.
struct RouterAllocatedb5b5e0
{
    // Gives the block back to the router.
    static void operator delete(void* a_object, std::size_t a_size) { Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size)); }
};

// An object that counts its references.
struct Referencedb5b5e0
{
    void RemoveReference();  // callee at 0xaa2770
};

// An object that is deleted through its virtual destructor.
struct Deletableb5b5e0
{
    virtual ~Deletableb5b5e0();
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_section);

// Ends the critical section of the operating system.
inline hkCriticalSection::~hkCriticalSection() { DeleteCriticalSection(&section); }

// Gives the block back to the router of the calling thread.
inline void hkCriticalSection::operator delete(void* a_object, std::size_t a_size)
{
    Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size));
}

// Gives the block back to the router of the calling thread.
inline void hkpWorldOperationQueue::operator delete(void* a_object, std::size_t a_size)
{
    Routerb5b5e0().allocator58->BlockFree(a_object, static_cast<std::int32_t>(a_size));
}

// Owns a buffer.
struct hkpMtThreadStructure : RouterAllocatedb5b5e0
{
    static constexpr std::int32_t kBufferSize = 0x200;

    // Gives the buffer back, if there is one.
    ~hkpMtThreadStructure()
    {
        if (block) {
            Routerb5b5e0().allocator58->BlockFree(block, kBufferSize);
        }
    }

    std::uint8_t unk00[0x128];  // 000
    void*        block;         // 128
    std::uint8_t unk130[0x40];  // 130
};
static_assert(sizeof(hkpMtThreadStructure) == 0x170, "hkpMtThreadStructure size");

// A block of sixteen bytes.
struct Ownedb5b5e0 : RouterAllocatedb5b5e0
{
    std::uint8_t data[0x10];  // 00
};

// Owns a buffer and a small block.
struct CollisionInputb5b5e0 : RouterAllocatedb5b5e0
{
    // Gives the buffer back, if there is one; it is freed with the size that hkpMtThreadStructure names for its buffer.
    ~CollisionInputb5b5e0()
    {
        if (block) {
            Routerb5b5e0().allocator58->BlockFree(block, hkpMtThreadStructure::kBufferSize);
        }
    }

    std::uint8_t unk00[0x78];  // 00
    void*        block;        // 78
    std::uint8_t unk80[0x10];  // 80
    Ownedb5b5e0* owned;        // 90
    std::uint8_t unk98[0x8];   // 98
};
static_assert(sizeof(CollisionInputb5b5e0) == 0xA0, "CollisionInputb5b5e0 size");

// Destroyed and freed with the world.
class hkpTypedBroadPhaseDispatcher : public RouterAllocatedb5b5e0
{
public:
    ~hkpTypedBroadPhaseDispatcher();  // callee at 0xc03d60

    std::uint8_t data[0x218];  // 00
};

// Freed with the world.
class hkpViolatedConstraintArray : public RouterAllocatedb5b5e0
{
public:
    std::uint8_t data[0x408];  // 00
};

class hkpActionListener;
class hkpConstraintListener;
class hkpContactImpulseLimitBreachedListener;
class hkpContactListener;
class hkpEntityListener;
class hkpIslandActivationListener;
class hkpIslandPostCollideListener;
class hkpIslandPostIntegrateListener;
class hkpPhantom;
class hkpPhantomListener;
class hkpSimulationIsland;
class hkpWorldDeletionListener;
class hkpWorldPostCollideListener;
class hkpWorldPostIntegrateListener;
class hkpWorldPostSimulationListener;


// What taking an entity out of the world reports.
struct Resultb5b5e0
{
    std::int32_t data;  // 00
};

class hkpWorld : public hkReferencedObjectInlineView
{
public:
    // Deletes the objects the world owns and gives up its references, takes the two entities and every extension out, then lets the members be destroyed.
    ~hkpWorld() override;  // compared: 0xb5b5e0

    void          RemovePhantomsb5be80();                          // callee at 0xb5be80
    Resultb5b5e0  RemoveEntity_b54d10(Deletableb5b5e0* a_entity);  // callee at 0xb54d10
    void          Functionb61f30(Deletableb5b5e0* a_entity);       // callee at 0xb61f30
    void          Functionb6c290();                                // callee at 0xb6c290

    Referencedb5b5e0*                                                 simulation;  // 010, released here; a hkpSimulation (bshavok/hkpSimulation_b514a0.h)
    std::uint8_t                                                      unk18[0x18];  // 018
    Deletableb5b5e0*                                                  fixedIsland;  // 030, deleted here; a hkpSimulationIsland
    Deletableb5b5e0*                                                  fixedRigidBody;  // 038, taken out of the world here; a hkpRigidBody (bshavok/BhkNiCollisionObject.h)
    OwningArray_b005c0<hkpSimulationIsland*>                          activeSimulationIslands;  // 040
    OwningArray_b005c0<hkpSimulationIsland*>                          inactiveSimulationIslands;  // 050
    OwningArray_b005c0<hkpSimulationIsland*>                          dirtySimulationIslands;  // 060
    Referencedb5b5e0*                                                 maintenanceMgr;  // 070, released here
    OwningRef_b005c0<Referencedb5b5e0>                                memoryWatchDog;  // 078, released here; a hkWorldMemoryAvailableWatchDog (bshavok/hkpWorldCinfo_2d0920.h)
    std::uint8_t                                                      unk80[0x8];  // 080
    Referencedb5b5e0*                                                 broadPhase;  // 088, released here; a hkpBroadPhase (bshavok/hkpBroadPhase_c0cfe0.h)
    Referencedb5b5e0*                                                 kdTreeManager;  // 090, released here; a hkpTreeWorldManager (bshavok/hkpWorld_b59d80.h)
    std::uint8_t                                                      unk98[0x8];  // 098
    hkpTypedBroadPhaseDispatcher*                                     broadPhaseDispatcher;  // 0A0, deleted here
    Deletableb5b5e0*                                                  phantomBroadPhaseListener;  // 0A8, deleted here; a hkpPhantomBroadPhaseListener
    Deletableb5b5e0*                                                  entityEntityBroadPhaseListener;  // 0B0, deleted here; a hkpEntityEntityBroadPhaseListener
    Deletableb5b5e0*                                                  broadPhaseBorderListener;  // 0B8, deleted here; a hkpBroadPhaseBorderListener
    hkpMtThreadStructure*                                             multithreadedSimulationJobData;  // 0C0, deleted here
    CollisionInputb5b5e0*                                             collisionInput;  // 0C8, deleted here; a hkpProcessCollisionInput (bshavok/hkpWorld_b59d80.h)
    Referencedb5b5e0*                                                 collisionFilter;  // 0D0, released here; a hkpCollisionFilter (bshavok/hkpCollisionFilter.h)
    Referencedb5b5e0*                                                 collisionDispatcher;  // 0D8, released here; a hkpCollisionDispatcher (bshavok/hkpCollisionDispatcher_b62590.h)
    Referencedb5b5e0*                                                 convexListFilter;  // 0E0, released here; a hkpConvexListFilter (bshavok/hkpWorldCinfo_2d0920.h)
    hkpWorldOperationQueue*                                           pendingOperations;  // 0E8, deleted here
    std::uint8_t                                                      unkF0[0x38];  // 0F0
    hkCriticalSection*                                                modifyConstraintCriticalSection;  // 128, deleted here
    std::uint8_t                                                      unk130[0x8];  // 130
    hkCriticalSection*                                                islandDirtyListCriticalSection;  // 138, deleted here
    hkCriticalSection*                                                propertyMasterLock;  // 140, deleted here
    std::uint8_t                                                      unk148[0x50];  // 148
    OwningArray_b005c0<hkpPhantom*>                                   phantoms;  // 198
    OwningArray_b005c0<hkpActionListener*>                            actionListeners;  // 1A8
    OwningArray_b005c0<hkpEntityListener*>                            entityListeners;  // 1B8
    OwningArray_b005c0<hkpPhantomListener*>                           phantomListeners;  // 1C8
    OwningArray_b005c0<hkpConstraintListener*>                        constraintListeners;  // 1D8
    OwningArray_b005c0<hkpWorldDeletionListener*>                     worldDeletionListeners;  // 1E8
    OwningArray_b005c0<hkpIslandActivationListener*>                  islandActivationListeners;  // 1F8
    OwningArray_b005c0<hkpWorldPostSimulationListener*>               worldPostSimulationListeners;  // 208
    OwningArray_b005c0<hkpWorldPostIntegrateListener*>                worldPostIntegrateListeners;  // 218
    OwningArray_b005c0<hkpWorldPostCollideListener*>                  worldPostCollideListeners;  // 228
    OwningArray_b005c0<hkpIslandPostIntegrateListener*>               islandPostIntegrateListeners;  // 238
    OwningArray_b005c0<hkpIslandPostCollideListener*>                 islandPostCollideListeners;  // 248
    OwningArray_b005c0<hkpContactListener*>                           contactListeners;  // 258
    OwningArray_b005c0<hkpContactImpulseLimitBreachedListener*>       contactImpulseLimitBreachedListeners;  // 268
    OwningArray_b005c0<hkpWorldExtension*>                            worldExtensions;  // 278
    hkpViolatedConstraintArray*                                       violatedConstraintArray;  // 288, deleted here
    Referencedb5b5e0*                                                 broadPhaseBorder;  // 290, released here; a hkpBroadPhaseBorder (bshavok/hkpBroadPhaseBorder_b7ca40.h)
};
static_assert(offsetof(hkpWorld, simulation) == 0x10, "hkpWorld::simulation offset");
static_assert(offsetof(hkpWorld, activeSimulationIslands) == 0x40, "hkpWorld::activeSimulationIslands offset");
static_assert(offsetof(hkpWorld, broadPhaseDispatcher) == 0xA0, "hkpWorld::broadPhaseDispatcher offset");
static_assert(offsetof(hkpWorld, modifyConstraintCriticalSection) == 0x128, "hkpWorld::modifyConstraintCriticalSection offset");
static_assert(offsetof(hkpWorld, phantoms) == 0x198, "hkpWorld::phantoms offset");
static_assert(offsetof(hkpWorld, worldExtensions) == 0x278, "hkpWorld::worldExtensions offset");
static_assert(offsetof(hkpWorld, broadPhaseBorder) == 0x290, "hkpWorld::broadPhaseBorder offset");
