// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Tri_11c5010, EdgeHandle_11c5010, EdgeHit_11c5010, SortedDistances_11c5010, EdgeVisitor_11c5010, Function11c5010, ProjectPointOntoSegment_11c5010, FindInsertIndex: GUESS(low)
// navmesh, triangle, tri, edge, point, distances, results, origin, maxDistSq, maxZDown, maxZUp: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/pathfinding/BSNavmesh_11df7f0.h"

void ProjectPointOntoSegment_11c5010(const NiPoint3& a_point, const NiPoint3& a_start, const NiPoint3& a_end, NiPoint3& a_result);

struct Tri_11c5010
{
    Tri_11c5010(const BSNavmesh* a_navmesh, std::uint16_t a_triangle) : navmesh(a_navmesh), triangle(a_triangle) {}
    Tri_11c5010(const Tri_11c5010& a_other) : navmesh(a_other.navmesh), triangle(a_other.triangle) {}

    const BSNavmesh* navmesh;   // 00
    std::uint16_t    triangle;  // 08
};
static_assert(sizeof(Tri_11c5010) == 0x10, "Tri_11c5010 size");

struct EdgeHandle_11c5010
{
    EdgeHandle_11c5010(const BSNavmesh* a_navmesh, std::uint16_t a_triangle, std::int32_t a_edge)
        : tri(a_navmesh, a_triangle), edge(a_edge)
    {}
    EdgeHandle_11c5010(const EdgeHandle_11c5010& a_other) : tri(a_other.tri), edge(a_other.edge) {}

    Tri_11c5010  tri;   // 00
    std::int32_t edge;  // 10
};
static_assert(sizeof(EdgeHandle_11c5010) == 0x18, "EdgeHandle_11c5010 size");

struct EdgeHit_11c5010 : EdgeHandle_11c5010
{
    EdgeHit_11c5010(const BSNavmesh* a_navmesh, std::uint16_t a_triangle, std::int32_t a_edge, const NiPoint3& a_point)
        : EdgeHandle_11c5010(a_navmesh, a_triangle, a_edge), point(a_point)
    {}
    EdgeHit_11c5010(const EdgeHit_11c5010& a_other) : EdgeHandle_11c5010(a_other), point(a_other.point) {}

    NiPoint3 point;  // 18
};
static_assert(sizeof(EdgeHit_11c5010) == 0x28, "EdgeHit_11c5010 size");

class SortedDistances_11c5010 : public BSTArray<float, BSScrapArrayAllocator>
{
public:
    std::uint32_t FindInsertIndex(float a_key) const
    {
        std::uint32_t       position = BSTArrayBase::kNoIndex;
        const std::uint32_t count = this->QSize();
        std::int32_t        low = 0;
        if (count == 0) {
            position = 0;
        } else {
            std::int32_t high = static_cast<std::int32_t>(count) - 1;
            while (low <= high && position == BSTArrayBase::kNoIndex) {
                const std::uint32_t mid = static_cast<std::uint32_t>(low + ((high - low) >> 1));
                const float         midVal = this->QItems()[mid];
                int                 order = 0;
                if (a_key > midVal) {
                    order = 1;
                } else if (a_key < midVal) {
                    order = -1;
                }
                if (order < 0) {
                    high = static_cast<std::int32_t>(mid) - 1;
                } else if (order == 0) {
                    position = mid;
                } else {
                    low = static_cast<std::int32_t>(mid) + 1;
                }
            }
            if (position == BSTArrayBase::kNoIndex) {
                position = static_cast<std::uint32_t>(low);
            }
        }
        return position;
    }
};
static_assert(sizeof(SortedDistances_11c5010) == 0x20, "SortedDistances_11c5010 size");

class EdgeVisitor_11c5010
{
public:
    virtual ~EdgeVisitor_11c5010();
    virtual std::uint32_t Function11c5010(const BSNavmesh* a_navmesh, std::uint16_t a_triIndex, std::int32_t a_edgeIndex);  // compared: 0x11c5010

    SortedDistances_11c5010                           distances;  // 08
    BSTArray<EdgeHit_11c5010, BSScrapArrayAllocator>* results;    // 28
    const NiPoint3*                                   origin;     // 30
    float                                             maxDistSq;  // 38
    float                                             maxZDown;   // 3C
    float                                             maxZUp;     // 40
};
static_assert(offsetof(EdgeVisitor_11c5010, distances) == 0x08, "distances offset");
static_assert(offsetof(EdgeVisitor_11c5010, results) == 0x28, "results offset");
static_assert(offsetof(EdgeVisitor_11c5010, origin) == 0x30, "origin offset");
static_assert(offsetof(EdgeVisitor_11c5010, maxDistSq) == 0x38, "maxDistSq offset");
static_assert(offsetof(EdgeVisitor_11c5010, maxZDown) == 0x3C, "maxZDown offset");
static_assert(offsetof(EdgeVisitor_11c5010, maxZUp) == 0x40, "maxZUp offset");
static_assert(sizeof(EdgeVisitor_11c5010) == 0x48, "EdgeVisitor_11c5010 size");
