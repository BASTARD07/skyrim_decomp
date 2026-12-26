// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb58150 hkpWorld::CalcContentStatistics
// CI hash: 0xb58150 ?CalcContentStatistics@hkpWorld@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: none
#include "hkpWorld_b58150.h"

// Reports the memory of the world and of what it owns.
void hkpWorld::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    a_collector->m_clientData = collisionInput;

    a_collector->AddArray(g_activeIslandsName, activeSimulationIslands);
    for (int i = activeSimulationIslands._size - 1; i >= 0; i--) {
        a_collector->addChildObject(g_activeName, activeSimulationIslands._data[i], nullptr);
    }
    a_collector->AddArray(g_inactiveIslandsName, inactiveSimulationIslands);
    for (int i = inactiveSimulationIslands._size - 1; i >= 0; i--) {
        a_collector->addChildObject(g_inactiveName, inactiveSimulationIslands._data[i], nullptr);
    }
    a_collector->addChildObject(g_fixedName, fixedIsland, nullptr);
    a_collector->AddArray(g_phantomPtrsName, phantoms);
    for (int i = 0; i < phantoms._size; i++) {
        a_collector->addChildObject(g_phantomsName, phantoms._data[i], nullptr);
    }

    if (modifyConstraintCriticalSection) {
        AddClassObject(a_collector, g_modifyConstraintCriticalSectionName, modifyConstraintCriticalSection, 0x28, 0);
    }
    AddClassObject(a_collector, g_islandDirtyListCriticalSectionName, islandDirtyListCriticalSection, 0x28, 0);
    if (propertyMasterLock) {
        AddClassObject(a_collector, g_propertyMasterLockName, propertyMasterLock, 0x28, 0);
    }
    AddClassObject(a_collector, g_multithreadedSimulationJobDataName, multithreadedSimulationJobData, 0x170, 0);

    for (const hkpDebugInfoOnPendingOperationQueues* queue = pendingOperationQueues; queue; queue = queue->m_next) {
        // NOTE: original counts the first queue of the list on every pass, not the one the loop has reached.
        AddClassObject(a_collector, g_pendingOperationQueuesName, pendingOperationQueues, 0x20, 0);
        const hkArray<hkpPendingOperation_b58150>* pending = pendingOperationQueues->m_pending;
        if (pending) {
            a_collector->AddArray(g_pendingOperationQueuesArrayName, *pending);
        }
    }

    a_collector->PushDir(g_internalName);
    a_collector->addChildObject(g_simulationName, simulation, nullptr);
    a_collector->AddArray(g_dirtyIslPtrName, dirtySimulationIslands);
    a_collector->addChildObject(g_maintnceMgrName, maintenanceMgr, nullptr);
    AddClassObject(a_collector, g_opQueueName, pendingOperations, 0x38, 0);
    a_collector->PushDir(g_opQueueName);
    a_collector->AddArray(g_islandMergesName, pendingOperations->m_islandMerges);
    a_collector->AddArray(g_bodyOperationsName, pendingOperations->m_bodyOperations);
    a_collector->PopDir();
    a_collector->addChildObject(g_broadPhaseBorderName, broadPhaseBorder, nullptr);
    a_collector->PushDir(g_collideName);
    a_collector->addChildObject(g_broadphaseName, broadPhase, nullptr);
    AddClassObject(a_collector, g_bpDispatchName, broadPhaseDispatcher, 0x218, 0);
    AddClassObject(a_collector, g_bpDispatchName, entityEntityBroadPhaseListener, 0x20, 0);
    AddClassObject(a_collector, g_bpDispatchName, phantomBroadPhaseListener, 0x18, 0);
    AddClassObject(a_collector, g_bpDispatchName, broadPhaseBorderListener, 0x18, 0);
    AddClassObject(a_collector, g_collInputName, collisionInput, 0xA0, 0);
    if (collisionInput) {
        AddClassObject(a_collector, g_collisionAgentConfigName, collisionInput->m_config, 0x10, 0);
    }
    a_collector->addChildObject(g_filterName, collisionFilter, nullptr);
    a_collector->addChildObject(g_convexListFilterName, convexListFilter, nullptr);
    a_collector->addChildObject(g_dispatcherName, collisionDispatcher, nullptr);
    a_collector->PopDir();
    a_collector->PopDir();

    a_collector->PushDir(g_listenersName);
    a_collector->AddArray(g_entLisPtrName, entityListeners);
    a_collector->AddArray(g_phantLisPtrName, phantomListeners);
    a_collector->AddArray(g_constrLisPtrName, constraintListeners);
    a_collector->AddArray(g_wldDelLisPtrName, worldDeletionListeners);
    a_collector->AddArray(g_islActLisPtrName, islandActivationListeners);
    a_collector->AddArray(g_pstSimLisPtrName, worldPostSimulationListeners);
    a_collector->AddArray(g_pstIntLisPtrName, worldPostIntegrateListeners);
    a_collector->AddArray(g_pstColLisPtrName, worldPostCollideListeners);
    a_collector->AddArray(g_pstIntLisPtrName, islandPostIntegrateListeners);
    a_collector->AddArray(g_collLisPtrName, contactListeners);
    a_collector->PopDir();

    a_collector->m_clientData = nullptr;
}
