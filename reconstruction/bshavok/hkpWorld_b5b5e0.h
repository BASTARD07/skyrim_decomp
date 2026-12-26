// Source exposure: mixed (the pinned image listing; the run-time type information of the image; CommonLibSSE-NG declarations; CrashLogger PDB names; declarations of bshavok/hkReferencedObjectLock_aa2d00.h, bshavok/hkbBehaviorGraphData_b005c0.h, bshavok/hkpWorldOperationQueue_b7f410.h and unmapped/support/hkpWorld_b597b0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; member and class names from CommonLibSSE-NG; no Havok SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld: EXE_RTTI STANDIN; main's declarations (bshavok/hkpWorld_b59d80.h, bshavok/bhkWorld_109ae50.h, bshavok/bhkWorld.h and others) are partial views without most members torn down here, and their base destructor is a call, while this destructor runs the base destructor in place
// hkpWorld::~hkpWorld: EXE_RTTI
// activeSimulationIslands, inactiveSimulationIslands, dirtySimulationIslands, simulation, fixedIsland, fixedRigidBody, maintenanceMgr, memoryWatchDog, broadPhase, kdTreeManager, broadPhaseDispatcher, phantomBroadPhaseListener, entityEntityBroadPhaseListener, broadPhaseBorderListener, multithreadedSimulationJobData, collisionInput, collisionFilter, collisionDispatcher, convexListFilter, pendingOperations, modifyConstraintCriticalSection, islandDirtyListCriticalSection, propertyMasterLock, phantoms, actionListeners, entityListeners, phantomListeners, constraintListeners, worldDeletionListeners, islandActivationListeners, worldPostSimulationListeners, worldPostIntegrateListeners, worldPostCollideListeners, islandPostIntegrateListeners, islandPostCollideListeners, contactListeners, contactImpulseLimitBreachedListeners, worldExtensions, violatedConstraintArray, broadPhaseBorder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of hkpWorld there
// hkpActionListener, hkpConstraintListener, hkpContactImpulseLimitBreachedListener, hkpContactListener, hkpEntityListener, hkpIslandActivationListener, hkpIslandPostCollideListener, hkpIslandPostIntegrateListener, hkpPhantom, hkpPhantomListener, hkpSimulationIsland, hkpWorldDeletionListener, hkpWorldPostCollideListener, hkpWorldPostIntegrateListener, hkpWorldPostSimulationListener, hkpTypedBroadPhaseDispatcher, hkpMtThreadStructure, hkpViolatedConstraintArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the destructor does with them
// Referencedb5b5e0, Deletableb5b5e0: GUESS(low) STANDIN; any object whose reference is given up, and any that is deleted through its virtual destructor
// CollisionInputb5b5e0: GUESS(low) STANDIN; hkpProcessCollisionInput, whose views in main do not name the members freed here
// hkCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24); declared in hkReferencedObjectLock_aa2d00.h
// Ownedb5b5e0: GUESS(low) STANDIN; the block of sixteen bytes that the collision input owns
// Resultb5b5e0: GUESS(low) STANDIN; what taking an entity out reports
// RouterAllocatedb5b5e0, Routerb5b5e0, RemoveReference, RemovePhantomsb5be80, RemoveEntity_b54d10, Functionb61f30, Functionb6c290,  data, block, owned, kBufferSize, unk00, unk130, unk80, unk98, unk18, unkF0, unk148, a_object, a_size, a_entity: GUESS(low)
// hkpWorldOperationQueue: from hkpWorldOperationQueue_b7f410.h, labelled there
// hkpWorldExtension: from unmapped/support/hkpWorld_b597b0.h, labelled there
// OwningArray_b005c0, OwningRef_b005c0, object: from hkbBehaviorGraphData_b005c0.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/hkpWorld_b597b0.h"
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

struct Ownedb5b5e0 : RouterAllocatedb5b5e0
{
    std::uint8_t data[0x10];  // 00
};

// Owns a buffer and a small block.
struct CollisionInputb5b5e0 : RouterAllocatedb5b5e0
{
    // Gives the buffer back, if there is one.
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

class hkpTypedBroadPhaseDispatcher : public RouterAllocatedb5b5e0
{
public:
    ~hkpTypedBroadPhaseDispatcher();  // callee at 0xc03d60

    std::uint8_t data[0x218];  // 00
};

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
    // Leaves the value unset.
    Resultb5b5e0() {}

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

    Referencedb5b5e0*                                                 simulation;  // 010, a hkpSimulation
    std::uint8_t                                                      unk18[0x18];  // 018
    Deletableb5b5e0*                                                  fixedIsland;  // 030, a hkpSimulationIsland
    Deletableb5b5e0*                                                  fixedRigidBody;  // 038, a hkpRigidBody
    OwningArray_b005c0<hkpSimulationIsland*>                          activeSimulationIslands;  // 040
    OwningArray_b005c0<hkpSimulationIsland*>                          inactiveSimulationIslands;  // 050
    OwningArray_b005c0<hkpSimulationIsland*>                          dirtySimulationIslands;  // 060
    Referencedb5b5e0*                                                 maintenanceMgr;  // 070, a hkpWorldMaintenanceMgr
    OwningRef_b005c0<Referencedb5b5e0>                                memoryWatchDog;  // 078, a hkWorldMemoryAvailableWatchDog
    std::uint8_t                                                      unk80[0x8];  // 080
    Referencedb5b5e0*                                                 broadPhase;  // 088, a hkpBroadPhase
    Referencedb5b5e0*                                                 kdTreeManager;  // 090, a hkpTreeWorldManager
    std::uint8_t                                                      unk98[0x8];  // 098
    hkpTypedBroadPhaseDispatcher*                                     broadPhaseDispatcher;  // 0A0
    Deletableb5b5e0*                                                  phantomBroadPhaseListener;  // 0A8, a hkpPhantomBroadPhaseListener
    Deletableb5b5e0*                                                  entityEntityBroadPhaseListener;  // 0B0, a hkpEntityEntityBroadPhaseListener
    Deletableb5b5e0*                                                  broadPhaseBorderListener;  // 0B8, a hkpBroadPhaseBorderListener
    hkpMtThreadStructure*                                             multithreadedSimulationJobData;  // 0C0
    CollisionInputb5b5e0*                                             collisionInput;  // 0C8, a hkpProcessCollisionInput
    Referencedb5b5e0*                                                 collisionFilter;  // 0D0, a hkpCollisionFilter
    Referencedb5b5e0*                                                 collisionDispatcher;  // 0D8, a hkpCollisionDispatcher
    Referencedb5b5e0*                                                 convexListFilter;  // 0E0, a hkpConvexListFilter
    hkpWorldOperationQueue*                                           pendingOperations;  // 0E8
    std::uint8_t                                                      unkF0[0x38];  // 0F0
    hkCriticalSection*                                                modifyConstraintCriticalSection;  // 128, a hkCriticalSection
    std::uint8_t                                                      unk130[0x8];  // 130
    hkCriticalSection*                                                islandDirtyListCriticalSection;  // 138
    hkCriticalSection*                                                propertyMasterLock;  // 140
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
    hkpViolatedConstraintArray*                                       violatedConstraintArray;  // 288
    Referencedb5b5e0*                                                 broadPhaseBorder;  // 290, a hkpBroadPhaseBorder
};
static_assert(offsetof(hkpWorld, simulation) == 0x10, "hkpWorld::simulation offset");
static_assert(offsetof(hkpWorld, activeSimulationIslands) == 0x40, "hkpWorld::activeSimulationIslands offset");
static_assert(offsetof(hkpWorld, broadPhaseDispatcher) == 0xA0, "hkpWorld::broadPhaseDispatcher offset");
static_assert(offsetof(hkpWorld, modifyConstraintCriticalSection) == 0x128, "hkpWorld::modifyConstraintCriticalSection offset");
static_assert(offsetof(hkpWorld, phantoms) == 0x198, "hkpWorld::phantoms offset");
static_assert(offsetof(hkpWorld, worldExtensions) == 0x278, "hkpWorld::worldExtensions offset");
static_assert(offsetof(hkpWorld, broadPhaseBorder) == 0x290, "hkpWorld::broadPhaseBorder offset");
