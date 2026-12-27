// Source exposure: mixed (names and layouts from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NavEdges, Edge, mesh, triangle, flags, adjacency, side, state, Obstacle, type, center, radius, Agent, Query, agent, edges, selected, obstacles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh, Function11df7f0: from skyrim_shared/pathfinding/BSNavmesh_11df7f0.h, labelled there
// BSScrapArray: from bscore/BSScrapArray_9c5200.h; NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h; labelled there
// AddUniqueEdge, EdgeAt, ObstacleAt, kBlockingObstacle, unk00, unk1B0, unk220: GUESS(low); names chosen here, the first after addUnique of the sibling
// aEdges, aEdge, aIndex, aObstacles, apQuery, aNavmesh, aTriangle, aSide, aStart, aEnd: GUESS(low); the parameters
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray_9c5200.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

class BSNavmesh;

// Gives the two corners of an edge of a navmesh triangle. Merged units declare it as a member of BSNavmesh.
bool Function11df7f0(const BSNavmesh* aNavmesh, std::uint16_t aTriangle, std::int32_t aSide, NiPoint3& aStart, NiPoint3& aEnd);  // external: 0x11df7f0

// The choice of navmesh edges for an agent that searches its way.
class NavEdges
{
public:
    // One side of a navmesh triangle.
    struct Edge
    {
        BSNavmesh*    mesh;       // 00
        std::uint16_t triangle;   // 08
        std::uint16_t flags;      // 0A
        std::uint32_t adjacency;  // 0C
        std::int32_t  side;       // 10
        std::uint32_t state;      // 14
    };
    static_assert(sizeof(Edge) == 0x18, "Edge size");

    // A round obstacle in the way.
    struct Obstacle
    {
        std::uint32_t type;    // 00
        NiPoint3      center;  // 04
        float         radius;  // 10
    };

    // Partial view: who is looking for the way.
    struct Agent
    {
        std::uint8_t unk00[0xC0];  // 00
        float        radius;       // C0
    };

    // Partial view: the search over the edges of the navmesh.
    struct Query
    {
        std::uint8_t            unk00[0x1A8];  // 000
        Agent*                  agent;         // 1A8
        std::uint8_t            unk1B0[0x60];  // 1B0
        BSScrapArray<Edge>*     edges;         // 210
        BSScrapArray<Edge>*     selected;      // 218
        std::uint8_t            unk220[0x40];  // 220
        BSScrapArray<Obstacle*> obstacles;     // 260
    };
    static_assert(offsetof(Query, edges) == 0x210, "Query edges");
    static_assert(offsetof(Query, obstacles) == 0x260, "Query obstacles");

    // Adds an edge to the list unless the list holds it already.
    static void AddUniqueEdge(BSScrapArray<Edge>& aEdges, const Edge& aEdge);  // external: 0x123ca80

    // The edge at a place in a list.
    static const Edge& EdgeAt(const BSScrapArray<Edge>& aEdges, std::uint32_t aIndex)
    {
        return static_cast<const Edge*>(aEdges.data)[aIndex];
    }

    // The obstacle at a place in a list.
    static const Obstacle* ObstacleAt(const BSScrapArray<Obstacle*>& aObstacles, std::uint32_t aIndex)
    {
        return static_cast<Obstacle* const*>(aObstacles.data)[aIndex];
    }

    static bool SelectEdges(Query* apQuery);  // compared: 0x123b640
};
