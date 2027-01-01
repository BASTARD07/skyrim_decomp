// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the included header; CrashLogger PDB names, community and sibling declarations through the included headers).
// Code origin: the segment walk of the merged WaterPathPathingNodeGenerator_1241f80 without its plane test; offsets are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: EdgeCollector1241b70 from the collector of the merged WaterPathPathingNodeGenerator_1241f80.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_f5.cpp:294
// PathingNodeGenerator1241b70, GenerateNodesForSegment, nodes, arcParameters, actorRadius, actorHeight: GUESS(low) STANDIN; the members as in WaterPathPathingNodeGenerator
// EdgeCollector1241b70 and its members: GUESS(low) STANDIN
// BSTArray, BSScrapArrayAllocator, Function1243e70, fMaxDistanceFromNavmeshMult: from WaterPathPathingNodeGenerator_1241f80.h, labelled there
#pragma once

#include "WaterPathPathingNodeGenerator_1241f80.h"

// Keeps the crossings of a ray along the navmesh and makes the nodes of the path from them.
class EdgeCollector1241b70
{
public:
    // Starts with room for 32 crossings.
    EdgeCollector1241b70(PathingNodeArray_12418c0& a_nodes, const BSFastNavmeshEdgeLocation& a_start,
        const BSFastNavmeshEdgeLocation& a_end, const NiPoint3& a_direction, float a_radius, float a_height) :
        edges(32),
        start(a_start),
        end(a_end),
        direction(a_direction),
        radius(a_radius),
        tolerance(a_height * fMaxDistanceFromNavmeshMult.data.f),
        nodes(a_nodes)
    {}

    // Puts the two ends around the crossings and makes the nodes; false when there was no crossing.
    bool GenerateLocationsAndTangents()
    {
        bool success = edges.QSize() != 0;
        if (success) {
            edges.InsertAt(0, start);
            edges.Add(end);
            success = Function1243e70(edges, nodes, direction, tolerance, radius);
        }
        return success;
    }

    BSTArray<BSFastNavmeshEdgeLocation, BSScrapArrayAllocator> edges;      // 00
    const BSFastNavmeshEdgeLocation&                           start;      // 20
    const BSFastNavmeshEdgeLocation&                           end;        // 28
    const NiPoint3&                                            direction;  // 30
    float                                                      radius;     // 38
    float                                                      tolerance;  // 3C
    PathingNodeArray_12418c0&                                  nodes;      // 40
};
static_assert(sizeof(EdgeCollector1241b70) == 0x48, "EdgeCollector1241b70 size");

// noinline: the target calls the walk of the ray at 0x1242250 out of line
extern template bool BSNavmeshRaycast::Cast<FindMatchingEdgeFunctorUseHandles, EdgeCollector1241b70>(
    FindMatchingEdgeFunctorUseHandles& matchEdge, EdgeCollector1241b70& canTraverse, BSFastNavmeshEdgeLocation& result);

// guess: a generator of path nodes that makes the nodes of a straight segment.
struct PathingNodeGenerator1241b70
{
    bool GenerateNodesForSegment(const BSFastNavmeshEdgeLocation& a_exit, const BSFastNavmeshEdgeLocation& a_entry);  // compared: 0x1241b70

    void*                     unk00;          // 00
    PathingNodeArray_12418c0* nodes;          // 08
    const void*               arcParameters;  // 10
    float                     actorRadius;    // 18
    float                     actorHeight;    // 1C
};
