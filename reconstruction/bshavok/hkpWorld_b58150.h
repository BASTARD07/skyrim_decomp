// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpWorld::CalcContentStatistics, its members, hkCriticalSection, hkpSimulation, hkpSimulationIsland, hkpRigidBody, hkpWorldMaintenanceMgr, hkpBroadPhase, hkpTreeWorldManager, hkpTypedBroadPhaseDispatcher, hkpPhantomBroadPhaseListener, hkpEntityEntityBroadPhaseListener, hkpBroadPhaseBorderListener, hkpMtThreadStructure, hkpProcessCollisionInput, hkpCollisionFilter, hkpCollisionDispatcher, hkpConvexListFilter, hkpWorldOperationQueue, hkpDebugInfoOnPendingOperationQueues, hkpBroadPhaseBorder, hkpPhantom, hkpActionListener, hkpEntityListener, hkpPhantomListener, hkpConstraintListener, hkpWorldDeletionListener, hkpIslandActivationListener, hkpWorldPostSimulationListener, hkpWorldPostIntegrateListener, hkpWorldPostCollideListener, hkpIslandPostIntegrateListener, hkpIslandPostCollideListener, hkpContactListener: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// STANDIN hkpWorld, hkpProcessCollisionInput, hkpWorldOperationQueue: main has no shared declaration of them; hkpWorldCallbackUtil_b69d40.h declares only the listener arrays of hkpWorld and hkpWorld_b5a190.h only broadPhase to collisionFilter, and hkpWorld_b59d80.h declares hkpProcessCollisionInput without members
// hkpPendingOperation_b58150, hkpBodyOperation_b58150, storage, m_pending, m_next, m_bodyOperations, m_islandMerges, m_config, a_collector, a_class: GUESS(low) STANDIN
// hkStatisticsCollector: from hkStatisticsCollector.h, labelled there; hkArray: from hkArray.h
// AddClassObject, a_name, a_object, a_size, a_flags: from hkbStateMachine_af4e40.h, labelled there
// g_*Name: GUESS(low); texts of the game, referred to by address
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkReferencedObject.h"
#include "hkStatisticsCollector.h"
#include "hkbStateMachine_af4e40.h"

extern const char g_activeIslandsName[];  // data at 0x19f51a8
extern const char g_activeName[];  // data at 0x19f51b8
extern const char g_inactiveIslandsName[];  // data at 0x19f51c0
extern const char g_inactiveName[];  // data at 0x19f51d0
extern const char g_fixedName[];  // data at 0x19f51dc
extern const char g_phantomPtrsName[];  // data at 0x19f51e8
extern const char g_phantomsName[];  // data at 0x19f51f8
extern const char g_modifyConstraintCriticalSectionName[];  // data at 0x19f0ec0
extern const char g_islandDirtyListCriticalSectionName[];  // data at 0x19f0f10
extern const char g_propertyMasterLockName[];  // data at 0x19f0f58
extern const char g_multithreadedSimulationJobDataName[];  // data at 0x19f0ca0
extern const char g_pendingOperationQueuesName[];  // data at 0x19f0df8
extern const char g_pendingOperationQueuesArrayName[];  // data at 0x19f5208
extern const char g_internalName[];  // data at 0x19f5228
extern const char g_simulationName[];  // data at 0x19f5238
extern const char g_dirtyIslPtrName[];  // data at 0x19f5248
extern const char g_maintnceMgrName[];  // data at 0x19f5258
extern const char g_opQueueName[];  // data at 0x19f5268
extern const char g_islandMergesName[];  // data at 0x19f5270
extern const char g_bodyOperationsName[];  // data at 0x19f5280
extern const char g_broadPhaseBorderName[];  // data at 0x19f1628
extern const char g_collideName[];  // data at 0x19f5290
extern const char g_broadphaseName[];  // data at 0x19f5298
extern const char g_bpDispatchName[];  // data at 0x19f52a8
extern const char g_collInputName[];  // data at 0x19f52b8
extern const char g_collisionAgentConfigName[];  // data at 0x19f52c8
extern const char g_filterName[];  // data at 0x19f52e0
extern const char g_convexListFilterName[];  // data at 0x19f0d08
extern const char g_dispatcherName[];  // data at 0x19f52e8
extern const char g_listenersName[];  // data at 0x19f52f8
extern const char g_entLisPtrName[];  // data at 0x19f5308
extern const char g_phantLisPtrName[];  // data at 0x19f5318
extern const char g_constrLisPtrName[];  // data at 0x19f5328
extern const char g_wldDelLisPtrName[];  // data at 0x19f5338
extern const char g_islActLisPtrName[];  // data at 0x19f5348
extern const char g_pstSimLisPtrName[];  // data at 0x19f5358
extern const char g_pstIntLisPtrName[];  // data at 0x19f5368
extern const char g_pstColLisPtrName[];  // data at 0x19f5378
extern const char g_collLisPtrName[];  // data at 0x19f5388

class hkCriticalSection;
class hkpMtThreadStructure;
class hkpSimulationIsland;
class hkpSimulation;
class hkpRigidBody;
class hkpWorldMaintenanceMgr;
class hkpBroadPhase;
class hkpTreeWorldManager;
class hkpTypedBroadPhaseDispatcher;
class hkpPhantomBroadPhaseListener;
class hkpEntityEntityBroadPhaseListener;
class hkpBroadPhaseBorderListener;
class hkpCollisionFilter;
class hkpCollisionDispatcher;
class hkpConvexListFilter;
class hkpBroadPhaseBorder;
class hkpPhantom;
class hkpActionListener;
class hkpEntityListener;
class hkpPhantomListener;
class hkpConstraintListener;
class hkpWorldDeletionListener;
class hkpIslandActivationListener;
class hkpWorldPostSimulationListener;
class hkpWorldPostIntegrateListener;
class hkpWorldPostCollideListener;
class hkpIslandPostIntegrateListener;
class hkpIslandPostCollideListener;
class hkpContactListener;

// The size is what the statistics add up per queued operation.
struct hkpPendingOperation_b58150
{
    std::uint64_t storage[5];  // 00
};

struct hkpBodyOperation_b58150
{
    std::uint64_t storage[3];  // 00
};

struct hkpProcessCollisionInput
{
    std::uint8_t unk00[0x90];
    void*        m_config;  // 90
};

struct hkpWorldOperationQueue
{
    std::uint8_t                         unk00[0x18];
    hkArray<hkpPendingOperation_b58150>  m_islandMerges;    // 18
    hkArray<hkpBodyOperation_b58150>     m_bodyOperations;  // 28
};

struct hkpDebugInfoOnPendingOperationQueues
{
    hkArray<hkpPendingOperation_b58150>*  m_pending;  // 00
    std::uint8_t                          unk08[8];
    hkpDebugInfoOnPendingOperationQueues* m_next;  // 10
};

class hkpWorld : public hkReferencedObject
{
public:
    // Reports the memory of the world and of what it owns.
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;  // 02

    hkpSimulation*                         simulation;                      // 010
    std::uint8_t                           unk018[0x18];                    // 018
    hkpSimulationIsland*                   fixedIsland;                     // 030
    hkpRigidBody*                          fixedRigidBody;                  // 038
    hkArray<hkpSimulationIsland*>          activeSimulationIslands;         // 040
    hkArray<hkpSimulationIsland*>          inactiveSimulationIslands;       // 050
    hkArray<hkpSimulationIsland*>          dirtySimulationIslands;          // 060
    hkpWorldMaintenanceMgr*                maintenanceMgr;                  // 070
    std::uint8_t                           unk078[0x10];                    // 078
    hkpBroadPhase*                         broadPhase;                      // 088
    hkpTreeWorldManager*                   kdTreeManager;                   // 090
    std::uint8_t                           unk098[8];                       // 098
    hkpTypedBroadPhaseDispatcher*          broadPhaseDispatcher;            // 0A0
    hkpPhantomBroadPhaseListener*          phantomBroadPhaseListener;       // 0A8
    hkpEntityEntityBroadPhaseListener*     entityEntityBroadPhaseListener;  // 0B0
    hkpBroadPhaseBorderListener*           broadPhaseBorderListener;        // 0B8
    hkpMtThreadStructure*                  multithreadedSimulationJobData;  // 0C0
    hkpProcessCollisionInput*              collisionInput;                  // 0C8
    hkpCollisionFilter*                    collisionFilter;                 // 0D0
    hkpCollisionDispatcher*                collisionDispatcher;             // 0D8
    hkpConvexListFilter*                   convexListFilter;                // 0E0
    hkpWorldOperationQueue*                pendingOperations;               // 0E8
    std::uint8_t                           unk0F0[0x18];                    // 0F0
    hkpDebugInfoOnPendingOperationQueues*  pendingOperationQueues;          // 108
    std::uint8_t                           unk110[0x18];                    // 110
    hkCriticalSection*                     modifyConstraintCriticalSection;  // 128
    std::uint8_t                           unk130[8];                        // 130
    hkCriticalSection*                     islandDirtyListCriticalSection;   // 138
    hkCriticalSection*                     propertyMasterLock;               // 140
    std::uint8_t                           unk148[0x50];                     // 148
    hkArray<hkpPhantom*>                   phantoms;                         // 198
    hkArray<hkpActionListener*>            actionListeners;                  // 1A8
    hkArray<hkpEntityListener*>            entityListeners;                  // 1B8
    hkArray<hkpPhantomListener*>           phantomListeners;                 // 1C8
    hkArray<hkpConstraintListener*>        constraintListeners;              // 1D8
    hkArray<hkpWorldDeletionListener*>     worldDeletionListeners;           // 1E8
    hkArray<hkpIslandActivationListener*>  islandActivationListeners;        // 1F8
    hkArray<hkpWorldPostSimulationListener*> worldPostSimulationListeners;   // 208
    hkArray<hkpWorldPostIntegrateListener*>  worldPostIntegrateListeners;    // 218
    hkArray<hkpWorldPostCollideListener*>    worldPostCollideListeners;      // 228
    hkArray<hkpIslandPostIntegrateListener*> islandPostIntegrateListeners;   // 238
    hkArray<hkpIslandPostCollideListener*>   islandPostCollideListeners;     // 248
    hkArray<hkpContactListener*>             contactListeners;               // 258
    std::uint8_t                             unk268[0x28];                   // 268
    hkpBroadPhaseBorder*                     broadPhaseBorder;               // 290
};
static_assert(offsetof(hkpWorld, activeSimulationIslands) == 0x40, "activeSimulationIslands offset");
static_assert(offsetof(hkpWorld, pendingOperationQueues) == 0x108, "pendingOperationQueues offset");
static_assert(offsetof(hkpWorld, phantoms) == 0x198, "phantoms offset");
static_assert(offsetof(hkpWorld, broadPhaseBorder) == 0x290, "broadPhaseBorder offset");
