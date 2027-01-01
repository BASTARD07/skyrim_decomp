// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb8dc50 RunPlanes<&MoppPlaneMachine_b8dc50::Functionb8e440>
// 0xb8df50 RunPlanes<&MoppPlaneMachine_b8dc50::Functionb8efc0>
// CI hash: 0xb8dc50 ??$RunPlanes@$1?Functionb8e440@MoppPlaneMachine_b8dc50@@QEAAXAEBUMoppCursor_b8e250@@PEBEAEBUMoppBounds_b8e250@@@Z@@YAXPEBUMoppCode_b8e250@@AEBUPlaneList_b8dc50@@PEAX2@Z
// CI hash: 0xb8df50 ??$RunPlanes@$1?Functionb8efc0@MoppPlaneMachine_b8dc50@@QEAAXAEBUMoppCursor_b8e250@@PEBEAEBUMoppBounds_b8e250@@@Z@@YAXPEBUMoppCode_b8e250@@AEBUPlaneList_b8dc50@@PEAX2@Z
// kPackedRange: GUESS(low); as in bshavok/MoppSphereMachine_b8fb70.cpp
// machine, cursor, commands, origin, bounds, plane, second, third, group, absolute, distance, i: GUESS(low)
// Adapted bodies: none.
#include "MoppPlaneMachine_b8dc50.h"

// The number of steps the packed coordinates divide the tree into along an axis.
static const float kPackedRange = 16777216.0f;

// Runs planes through a tree with a walker. The machine works at twice the size, so the distances are doubled.
template <MoppPlaneWalk_b8dc50 Walk>
void RunPlanes(const MoppCode_b8e250* a_code, const PlaneList_b8dc50& a_planes, void* a_unk00, void* a_unk20)
{
    const hkVector4f_b8e250& origin = a_code->info;

    MoppPlaneMachine_b8dc50 machine;
    machine.inverseScale = 1.0f / origin.quad.m128_f32[3];
    machine.unk00 = a_unk00;

    MoppCursor_b8e250 cursor;
    const std::uint8_t* const commands = a_code->data;

    MoppBounds_b8e250 bounds;
    bounds.low.setZero();
    bounds.high.setAll(machine.inverseScale * kPackedRange);

    // Put the planes side by side in groups of four.
    const hkVector4f_b8e250* plane = a_planes.data;
    FourPlanes_b8dc50* group = machine.groups;
    machine.numGroups = 0;
    std::int32_t i = 0;
    for (; i < (a_planes.count & ~3); i += 4) {
        group->Set(plane[0], plane[1], plane[2], plane[3]);
        plane += 4;
        ++group;
        ++machine.numGroups;
    }

    // The first of the remaining planes also fills the empty places of the last group.
    const hkVector4f_b8e250* second = plane + 1;
    const hkVector4f_b8e250* third = plane + 2;
    switch (a_planes.count - i) {
    case 1:
        second = plane;
        // fall through
    case 2:
        third = plane;
        // fall through
    case 3:
        group->Set(plane[0], *second, *third, plane[0]);
        ++group;
        ++machine.numGroups;
        break;
    }

    // Move the planes to the origin of the tree, from the last group to the first.
    --group;
    FourPlanes_b8dc50* absolute = machine.absoluteGroups + machine.numGroups - 1;
    for (; group >= machine.groups; --group) {
        absolute->SetAbsolute(*group);
        const __m128 distance = group->GetDistance(origin);
        group->distance.quad = _mm_add_ps(distance, distance);  // twice, lane by lane
        --absolute;
    }

    machine.unk20 = a_unk20;
    (machine.*Walk)(cursor, commands, bounds);
}

// The first walker.
template void RunPlanes<&MoppPlaneMachine_b8dc50::Functionb8e440>(const MoppCode_b8e250*, const PlaneList_b8dc50&, void*, void*);

// The second walker.
template void RunPlanes<&MoppPlaneMachine_b8dc50::Functionb8efc0>(const MoppCode_b8e250*, const PlaneList_b8dc50&, void*, void*);
