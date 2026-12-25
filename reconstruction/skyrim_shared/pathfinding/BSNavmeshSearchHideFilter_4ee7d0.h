// Source exposure: mixed (sibling sources; community headers; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator-, NiPoint3::operator* and NiPoint3::Length, NavmeshSearchHideFilter::CanCrossEdge, from f4blk_140780000_a_f2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:603 (the classes of the filters)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:76 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2346 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:109 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:418 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:262 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:90 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:38 (NiPoint3::operator*) and src/RE/N/NiPoint3.cpp:129 (NiPoint3::Length), found by the similarity scan after drafting; the bodies were not opened while drafting
// BSNavmeshSearchHideFilter, BSNavmeshSearchFilters, INavmeshSearchFilterSet: EXE_RTTI
// CanCrossEdge, NavmeshSearchHideFilter, rThreatLocation, HideFilter, NavmeshSearchTraversalData, FromNodeCenter, ToNodeCenter, Length: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchHighLevelSolutionFilter, rHighLevelSolution, LockMeshes, NavmeshSearchLedgeFilter, NavmeshSearchDistFromCenterFilter, rCenter, fSqrRadius, NavmeshSearchDoorFilter, spActorLockData, bCanOpenDoors, IgnoreLocks, NavmeshSearchBadNodeFilter, rBadNodes, fBadNodeCostMultiplier, HighLevelSolutionFilter, LedgeFilter, DistFromCenterFilter, DoorFilter, BadNodeFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshFlagCosts, uiFlag, fHasFlagCost, fDoesntHaveFlagCost, fChangedFlagCost, BSNavmeshFlagFilters, BSNavmeshFlagFilters::FlagCostsA, BSNavmeshFlagFilters::uiMustHaveFlags, BSNavmeshFlagFilters::uiCantHaveFlags, NavmeshSearchTriangleFlagFilter, FlagFilters, NavmeshSearchAvoidNodeFilter, spAvoidNodes, NavmeshSearchEdgeLengthFilter, fMaxEdgeLength, TriangleFlagsFilter, AvoidNodeFilter, EdgeLengthFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh, BSNavmeshInfo, BSPathingAvoidNodeArray, BSPathingLockData, BSFastNavmeshEdgeHandle, BSScrapArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNearFalloff, a_data, a_inOutCost, dx, dy, nearness, stepVector, toThreat, threatDistance, stepLength, approach, result: GUESS(low); the slot order and the size of BSNavmeshSearchFilters as in the merged unit BSNavmeshSearchMaxCostFilters_4f09e0
// BSTSmallArray, BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_data, heap, BSTSmallArrayHeapAllocator::local, BSTArrayBase, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::unk04, BSTSmallArrayHeapAllocator::unk04: GUESS(low)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavmeshSearchTraversalData::T: GUESS(low)
// N: GUESS(low)
// BSTSmallArrayHeapAllocator::Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // The difference of two points.
    NiPoint3 operator-(const NiPoint3& a_rhs) const
    {
        NiPoint3 result;
        result.x = x - a_rhs.x;
        result.y = y - a_rhs.y;
        result.z = z - a_rhs.z;
        return result;
    }

    // The dot product.
    float operator*(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }

    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The step of a navmesh search from one triangle to the next. Partial view: the edge and the triangles follow.
struct NavmeshSearchTraversalData
{
    NiPoint3 FromNodeCenter;  // 00
    NiPoint3 ToNodeCenter;    // 0C
};

// Makes steps near a threat, and steps toward it, cost more.
struct NavmeshSearchHideFilter
{
    // The flat distance to the threat at which the cost of being near is gone.
    static constexpr float kNearFalloff = 512.0f;

    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) const;

    const NiPoint3& rThreatLocation;  // 00
};

struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();                                                                     // 00
    virtual bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) = 0;  // 01
};

class BSNavmesh;
class BSNavmeshInfo;
class BSPathingAvoidNodeArray;
class BSPathingLockData;
struct BSFastNavmeshEdgeHandle;
template <class T>
class BSScrapArray;

// The number of entries of an array.
class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// The storage of a small array, inside the object until it has to grow.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    std::uint32_t _capacity;  // 00; the top bit tells that the elements are in local
    std::uint32_t unk04;      // 04
    union Data
    {
        void*        heap;
        std::uint8_t local[N];
    } _data;  // 08
};

template <class T, std::uint32_t N = 1>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * N>, public BSTArrayBase
{
};

// guess: the members of the usual filters stand here as the cited sibling declares them; they add up to the size of the class in this image.
// Nothing here touches them one by one.
struct NavmeshSearchHighLevelSolutionFilter
{
    const BSScrapArray<const BSNavmeshInfo*>& rHighLevelSolution;  // 000
    BSTSmallArray<BSNavmesh*, 32>            LockMeshes;          // 008; counted pointers
};
static_assert(sizeof(NavmeshSearchHighLevelSolutionFilter) == 0x118, "NavmeshSearchHighLevelSolutionFilter size");

// Keeps nothing; it takes one byte.
struct NavmeshSearchLedgeFilter
{
};

struct NavmeshSearchDistFromCenterFilter
{
    const NiPoint3& rCenter;     // 00
    float           fSqrRadius;  // 08
};

struct NavmeshSearchDoorFilter
{
    BSPathingLockData* spActorLockData;  // 00; a counted pointer
    bool               bCanOpenDoors;    // 08
    bool               IgnoreLocks;      // 09
};

struct NavmeshSearchBadNodeFilter
{
    const BSScrapArray<BSFastNavmeshEdgeHandle>& rBadNodes;               // 00
    float                                        fBadNodeCostMultiplier;  // 08
};

struct BSNavmeshFlagCosts
{
    std::uint32_t uiFlag;               // 0
    float         fHasFlagCost;         // 4
    float         fDoesntHaveFlagCost;  // 8
    float         fChangedFlagCost;     // C
};

struct BSNavmeshFlagFilters
{
    BSTSmallArray<BSNavmeshFlagCosts, 4> FlagCostsA;       // 00
    std::uint32_t                         uiMustHaveFlags;  // 50
    std::uint32_t                         uiCantHaveFlags;  // 54
};
static_assert(sizeof(BSNavmeshFlagFilters) == 0x58, "BSNavmeshFlagFilters size");

struct NavmeshSearchTriangleFlagFilter
{
    BSNavmeshFlagFilters FlagFilters;  // 00
};

struct NavmeshSearchAvoidNodeFilter
{
    BSPathingAvoidNodeArray* spAvoidNodes;  // 0; a counted pointer
};

struct NavmeshSearchEdgeLengthFilter
{
    float fMaxEdgeLength;  // 0
};

// The filters every search uses.
struct BSNavmeshSearchFilters : INavmeshSearchFilterSet
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) override;  // 01; callee at 0x11ff100

    NavmeshSearchHighLevelSolutionFilter HighLevelSolutionFilter;  // 008
    NavmeshSearchLedgeFilter             LedgeFilter;              // 120
    NavmeshSearchDistFromCenterFilter    DistFromCenterFilter;     // 128
    NavmeshSearchDoorFilter              DoorFilter;               // 138
    NavmeshSearchBadNodeFilter           BadNodeFilter;            // 148
    NavmeshSearchTriangleFlagFilter      TriangleFlagsFilter;      // 158
    NavmeshSearchAvoidNodeFilter         AvoidNodeFilter;          // 1B0
    NavmeshSearchEdgeLengthFilter        EdgeLengthFilter;         // 1B8
};
static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters size");

// The filters of a search for a place to hide.
struct BSNavmeshSearchHideFilter : BSNavmeshSearchFilters
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) override;  // 01; compared: 0x4ee7d0

    NavmeshSearchHideFilter HideFilter;  // 1C0
};
static_assert(offsetof(BSNavmeshSearchHideFilter, HideFilter) == 0x1C0, "HideFilter offset");

// Adds the cost of being near the threat and of moving toward it. Never forbids a step.
inline bool NavmeshSearchHideFilter::CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) const
{
    const float dx = a_data.ToNodeCenter.x - rThreatLocation.x;
    const float dy = a_data.ToNodeCenter.y - rThreatLocation.y;
    float       nearness = 1.0f - std::sqrt(dx * dx + dy * dy) / kNearFalloff;
    if (nearness <= 0.0f) {
        nearness = 0.0f;
    }
    a_inOutCost += nearness;

    const NiPoint3 stepVector = a_data.ToNodeCenter - a_data.FromNodeCenter;
    const NiPoint3 toThreat = rThreatLocation - a_data.FromNodeCenter;
    const float    threatDistance = toThreat.Length();
    const float    stepLength = stepVector.Length();
    float          approach;
    if (threatDistance != 0.0f && stepLength != 0.0f) {
        approach = (toThreat * stepVector) / (stepLength * threatDistance);
    } else {
        approach = 0.0f;
    }
    if (approach <= 0.0f) {
        approach = 0.0f;
    }
    a_inOutCost += approach;
    return true;
}
