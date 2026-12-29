// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, sibling source f4_decomp, through merged units; run-time type information, CrashLogger PDB names, community declarations and a 2013 linker map through the included headers).
// Code origin: original reconstruction from the pinned image listing; the types follow the merged skyrim_shared/pathfinding/FreeFunction_12431f0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166 (names and types, by way of the merged FreeFunction_12431f0.h; not opened for this file; CC0-1.0)
// 0x12437f0 NodeAndTangentFunctor<KeepNodeFunctor12437f0>::operator()
// CI hash: 0x12437f0 ??R?$NodeAndTangentFunctor@VKeepNodeFunctor12437f0@@@@QEAA_NAEBUAngleSinCos@@W4ANGLE_DIRECTION@@AEBUBSPathSmootherPOV@@AEBUBSNavmeshEdgeLocation@@@Z
// 0x12438f0 NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>::operator()
// CI hash: 0x12438f0 ??R?$NodeAndTangentFunctor@VWaterNodeAndTangentModifyFunctor@@@@QEAA_NAEBUAngleSinCos@@W4ANGLE_DIRECTION@@AEBUBSPathSmootherPOV@@AEBUBSNavmeshEdgeLocation@@@Z
// Adapted bodies: none; GetLast and RemoveLast are the merged helpers of WaterPathPathingNodeGenerator_1241da0.h
// CopyLocation, copy, kTangentScale, location, tangent, kept: GUESS(low)
#include "NodeAndTangentFunctor_12437f0.h"

// Returns a copy of a location. guess: the original's types copy themselves member by member, without the gaps between the members;
// the merged declarations used here have no copy operation of their own.
inline BSNavmeshEdgeLocation CopyLocation(const BSNavmeshEdgeLocation& a_location)
{
    BSNavmeshEdgeLocation copy;
    copy.edge.triangle.navMesh = a_location.edge.triangle.navMesh;
    copy.edge.triangle.triangle = a_location.edge.triangle.triangle;
    copy.edge.edge = a_location.edge.edge;
    copy.location = a_location.location;
    return copy;
}

// Adds a node at a_location. Its tangent is at a right angle to the direction of the angle, points the way the arc turns, and is
// three times as long as the radius. The node is taken off again when the other functor refuses it; the answer tells whether it stayed.
template <class ModifyFunctor>
bool NodeAndTangentFunctor<ModifyFunctor>::operator()(const AngleSinCos& a_angle, ANGLE_DIRECTION a_direction, const BSPathSmootherPOV& a_pov, const BSNavmeshEdgeLocation& a_location)
{
    constexpr float kTangentScale = 3.0f;

    // The original keeps a location of its own from the start and builds the node from that one.
    const BSNavmeshEdgeLocation location = CopyLocation(a_location);

    NiPoint3 tangent(niPointZero);
    if (a_direction == Counterclockwise) {
        tangent.x = -a_angle.fSin;
        tangent.y = a_angle.fCos;
    } else {
        tangent.x = a_angle.fSin;
        tangent.y = -a_angle.fCos;
    }
    tangent *= a_pov.SphereData.radius * kTangentScale;
    nodes.Add(BSPathingLocation(location), tangent);

    const bool kept = modify(GetLast(nodes));
    if (!kept) {
        RemoveLast(nodes);
    }
    return kept;
}

template bool NodeAndTangentFunctor<KeepNodeFunctor12437f0>::operator()(const AngleSinCos&, ANGLE_DIRECTION, const BSPathSmootherPOV&, const BSNavmeshEdgeLocation&);
template bool NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>::operator()(const AngleSinCos&, ANGLE_DIRECTION, const BSPathSmootherPOV&, const BSNavmeshEdgeLocation&);
