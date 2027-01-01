// Source exposure: mixed (the pinned image listing, its run-time type information and the texts of its timers; a location in the FNV sibling, reported by the origin check and not opened; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the local collectors.
// 0x11250b0 RunClosestPointsJob11250b0
// CI hash: 0x11250b0 ?RunClosestPointsJob11250b0@@YAHPEAVJobQueue11250b0@@PEAUClosestPointsJob11250b0@@@Z
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/query/multithreaded/collisionquery/cpu/hkpcpuworldgetclosestpointsjob_gs_ehsc_nogs_noehsc_variant.cpp:822 resembles RunClosestPointsJob11250b0 (reported by the origin check and a review after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// output, collector, command, collidable, shape, tolerance, aabb, broadPhase, boxTree, bodyTree, i: GUESS(low)
#include "FreeFunction_11250b0.h"

// Finds the closest points between the world and each collidable of the job, then gets the next job.
std::int32_t RunClosestPointsJob11250b0(JobQueue11250b0* a_queue, ClosestPointsJob11250b0* a_job)
{
    hkTimerCommandAdd(g_timerClosestPoints1a986a8);

    hkpFixedBufferCdPointCollector output(nullptr, 1);
    hkCpuWorldGetClosestPointsCollector collector(*a_job->collisionInput, &output);

    const hkpBroadPhase* const broadPhase = a_job->broadPhase;
    const BoxTree11250b0* const boxTree = a_job->boxTree;
    const BodyTree11250b0* const bodyTree = a_job->bodyTree;
    for (std::int32_t i = 0; i < a_job->numCommands; ++i) {
        ClosestPointsCommand11250b0& command = a_job->commands[i];
        // NOTE: original builds the collector anew in the same place for every command.
        new (&output) hkpFixedBufferCdPointCollector(command.points, command.capacity);

        const hkpShape* const shape = command.collidable->shape;
        hkAabb aabb;
        shape->GetAabbImpl(*static_cast<const hkTransform*>(command.collidable->motion), a_job->tolerance - a_job->collisionInput->tolerance * 0.5f, aabb);

        collector.collidable = command.collidable;
        collector.shapeType = shape->type;
        collector.shapeInput.tolerance = a_job->tolerance;
        if (broadPhase) {
            broadPhase->QuerySingleAabbWithCollector(aabb, &collector);
        }
        if (boxTree) {
            QueryBoxTree(boxTree, aabb, &collector);
        }
        if (bodyTree) {
            QueryBodyTree(bodyTree, aabb, &collector);
        }
        command.numPoints = output.numPoints;
    }

    hkTimerCommandAdd(g_timerEnd19c09c0);
    return a_queue->FinishAndGetNext(a_job, a_job, 0);
}
