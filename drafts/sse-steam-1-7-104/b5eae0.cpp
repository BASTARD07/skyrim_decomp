// Near miss: 92.9% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5eae0 hkpWorld::ActivateIsland
// CI hash: 0xb5eae0 ?ActivateIsland@hkpWorld@@QEAAXPEAVhkpSimulationIsland@@UhkBool@@@Z
// Adapted bodies: the part that sets the frame counters follows hkpWorld::Functionb54b70 in bshavok/hkpWorld_b54b70.cpp (this project).
#include "include/b5eae0/hkpWorld_b5eae0.h"

// Moves an island from the inactive list to the active one and starts its bodies again. With a_merge it is then joined with small active
// islands. An island that stays alone comes first in the list when it is larger than the first one.
void hkpWorld::ActivateIsland(hkpSimulationIsland* a_island, hkBool a_merge)
{
    hkArray<hkpSimulationIsland*>& inactive = inactiveSimulationIslands;
    inactive._data[a_island->storageIndex] = inactive._data[inactive._size - 1];
    inactive._data[a_island->storageIndex]->storageIndex = a_island->storageIndex;
    --inactive._size;
    activeSimulationIslands.pushBack(a_island);
    a_island->storageIndex = static_cast<std::uint16_t>(activeSimulationIslands._size - 1);
    a_island->isInActiveIslandsArray = true;
    a_island->timeSinceLastHighFrequencyCheck = 0.0f;
    a_island->timeSinceLastLowFrequencyCheck = 0.0f;

    for (std::int32_t i = 0; i < a_island->entities._size; ++i) {
        hkpEntity* entity = a_island->entities[i];
        Functionc02fc0(0.0f, 0.0f, &entity->motion.motionState);
        entity->motion.deactivationNumInactiveFrames[0] = 0;
        entity->motion.deactivationNumInactiveFrames[1] = 0;

        // Two flags of the world and its step counter decide where in the deactivation cycle the body starts.
        const std::int32_t  worldCounter = solverInfo.deactivationIntegrateCounter;
        const std::int32_t  counter = entity->motion.deactivationIntegrateCounter;
        const std::int32_t  slowFlag = solverInfo.deactivationNumInactiveFramesSelectFlag[1];
        const std::int32_t  fastFlag = solverInfo.deactivationNumInactiveFramesSelectFlag[0];
        const std::uint32_t worldPhase = worldCounter & 3;
        const std::uint32_t phase = counter & 3;
        std::int32_t        fastBits;
        if (worldPhase < phase) {
            fastBits = ~fastFlag << 14;
        } else {
            fastBits = fastFlag << 14;
        }
        std::int32_t slowBits;
        if (worldCounter < counter) {
            slowBits = ~slowFlag << 14;
        } else {
            slowBits = slowFlag << 14;
        }
        entity->motion.deactivationNumInactiveFrames[1] = static_cast<std::uint16_t>(slowBits);
        entity->motion.deactivationNumInactiveFrames[0] = static_cast<std::uint16_t>(fastBits);
    }
    a_island->UpdateToi(a_island->timeOfDeactivation, currentTime, collisionInput);

    // The listeners may take the first body away or give it another island.
    hkpEntity* first = a_island->entities[0];
    first->addReference();
    hkpWorldCallbackUtil::fireIslandActivated(this, a_island);
    if (first->simulationIsland == a_island) {
        first->removeReference();

        if (a_merge) {
            std::int32_t numMerged = 0;
            while (hkpSimulationIsland* other = FindIslandToMerge(activeSimulationIslands, Max(a_island->entities._size + 1, a_island->numConstraints + 3), a_island)) {
                hkpEntity* entity = a_island->entities[0];
                internalMergeTwoIslands_b5eef0(this, other, a_island);
                a_island = entity->simulationIsland;
                ++numMerged;
            }
            if (numMerged) {
                return;
            }
        }

        const std::int32_t index = a_island->storageIndex;
        if (index) {
            hkpSimulationIsland* front = activeSimulationIslands[0];
            if (a_island->entities._size > front->entities._size) {
                a_island->storageIndex = 0;
                front->storageIndex = static_cast<std::uint16_t>(index);
                activeSimulationIslands[0] = a_island;
                activeSimulationIslands[index] = front;
            }
        }
    } else {
        first->removeReference();
    }
}
