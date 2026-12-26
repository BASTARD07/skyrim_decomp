// Source exposure: mixed (the pinned image listing; the run-time type information of the image; CommonLibSSE-NG declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; member and class names from CommonLibSSE-NG; no Havok SDK source was used.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xb5b5e0 hkpWorld::~hkpWorld
// CI hash: 0xb5b5e0 ??1hkpWorld@@UEAA@XZ
// Labels: hkpWorld_b5b5e0.h.
// extension, count, i: GUESS(low)
// Adapted bodies: none known. The origin check reports hkCriticalSection::~hkCriticalSection as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414b0000_a_f4_mhkdisablemathconstructors.cpp:207 (CC0-1.0)
#include "hkpWorld_b5b5e0.h"

// Deletes the objects the world owns and gives up its references, takes the two entities and every extension out, then lets the members be destroyed.
hkpWorld::~hkpWorld()
{
    delete multithreadedSimulationJobData;
    maintenanceMgr->RemoveReference();
    maintenanceMgr = nullptr;
    if (modifyConstraintCriticalSection) {
        delete modifyConstraintCriticalSection;
        modifyConstraintCriticalSection = nullptr;
    }
    if (propertyMasterLock) {
        delete propertyMasterLock;
        propertyMasterLock = nullptr;
    }
    if (islandDirtyListCriticalSection) {
        delete islandDirtyListCriticalSection;
        islandDirtyListCriticalSection = nullptr;
    }
    if (memoryWatchDog.object) {
        memoryWatchDog.object->RemoveReference();
    }
    memoryWatchDog.object = nullptr;
    RemovePhantomsb5be80();
    RemoveEntity_b54d10(fixedRigidBody);
    fixedRigidBody = nullptr;
    Functionb61f30(fixedIsland);
    delete fixedIsland;
    fixedIsland = nullptr;
    const std::int32_t count = worldExtensions._size;
    for (std::int32_t i = 0; i < count; ++i) {
        hkpWorldExtension* const extension = worldExtensions._data[i];
        extension->Unk_04(this);
        extension->unk10 = 0;
        extension->RemoveReference();
    }
    Functionb6c290();
    broadPhase->RemoveReference();
    broadPhase = nullptr;
    collisionDispatcher->RemoveReference();
    collisionDispatcher = nullptr;
    delete broadPhaseDispatcher;
    if (broadPhaseBorder) {
        broadPhaseBorder->RemoveReference();
    }
    delete phantomBroadPhaseListener;
    delete entityEntityBroadPhaseListener;
    delete broadPhaseBorderListener;
    collisionFilter->RemoveReference();
    convexListFilter->RemoveReference();
    // NOTE: original tests this pointer and violatedConstraintArray below before it deletes them, although delete accepts a null pointer.
    if (collisionInput->owned) {
        delete collisionInput->owned;
    }
    delete collisionInput;
    simulation->RemoveReference();
    delete pendingOperations;
    if (kdTreeManager) {
        kdTreeManager->RemoveReference();
    }
    if (violatedConstraintArray) {
        delete violatedConstraintArray;
    }
}
