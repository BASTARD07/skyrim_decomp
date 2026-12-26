// Source exposure: mixed (names and declarations from the sibling decompilation; declarations from gamebryo/nimain/NiBoundingVolume_f25b90.h, gamebryo/nimain/NiHalfSpaceBV_f3a140.h, unmapped/support/FreeFunction_f25c60.h, unmapped/support/FreeFunction_f25dc0.h, unmapped/support/FreeFunction_f25e20.h, unmapped/support/MovingSpheres_f3c2e0.h, unmapped/support/FreeFunction_f25ab0.h, unmapped/support/FreeFunction_f25ea0.h, unmapped/support/FreeFunction_f25ec0.h, unmapped/support/FreeFunction_f25ee0.h, unmapped/support/FreeFunction_f3a090.h, unmapped/support/FreeFunction_f3a3c0.h, unmapped/support/FreeFunction_f3bf20.h, unmapped/support/FreeFunction_f3e480.h, unmapped/support/Obj14eb200.h, unmapped/support/Ownerf3dd60_f3dd60.h, unmapped/support/Ownerf3e4c0_f3e4c0.h, bscore/Unlockeac790.h and gamebryo/nimain/Globals_f3dcc0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: InitializeCollisionTypes_f25680.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf25680 InitializeCollisionTypes_f25680
// CI hash: 0xf25680 ?InitializeCollisionTypes_f25680@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_f_o2.cpp:694
// Adapted bodies: InitializeCollisionTypes_f25680, from src/f4staging/f4blk_141bd0000_f_o2.cpp (0x141bdfa90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f25680.h"

// Registers the collision data class with the stream loader, fills the loader table and the four tables of collision
// functions for each pair or kind of bounding volume, and sets the three creation callbacks. Does nothing after the first call.
void InitializeCollisionTypes_f25680()
{
    if (g_initialized331dcd0) {
        return;
    }
    g_initialized331dcd0 = true;
    Calleeee5570(const_cast<char*>(g_text1a50a88), reinterpret_cast<void*>(NiCollisionData::CreateObject));
    gDispatchTable_f25ab0[Box_f25680] = Functionf2d940;
    gDispatchTable_f25ab0[Capsule_f25680] = Functionf38550;
    gDispatchTable_f25ab0[HalfSpace_f25680] = Functionf39cc0;
    // Its header names the one parameter, the stream, BSStream instead of Obj_f25ab0.
    gDispatchTable_f25ab0[Lozenge_f25680] = reinterpret_cast<DispatchFn_f25ab0>(LoadSphereBV_f3bf20);
    gDispatchTable_f25ab0[Sphere_f25680] = Functionf3bd60;
    gDispatchTable_f25ab0[Union_f25680] = Functionf3d300;
    TestIntersectFunction_f25b90* tests = static_cast<TestIntersectFunction_f25b90*>(
        Unlockeac790::Functioneac790(VolumeCount_f25680 * VolumeCount_f25680 * sizeof(TestIntersectFunction_f25b90)));
    tests[Sphere_f25680 * VolumeCount_f25680 + Sphere_f25680] = PairTest(MovingSpheres_f3c2e0::Test);
    tests[Sphere_f25680 * VolumeCount_f25680 + Box_f25680] = nullptr;
    tests[Sphere_f25680 * VolumeCount_f25680 + Capsule_f25680] = nullptr;
    tests[Sphere_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    tests[Sphere_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    tests[Sphere_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    tests[Box_f25680 * VolumeCount_f25680 + Sphere_f25680] = Functionf2e0b0;
    tests[Box_f25680 * VolumeCount_f25680 + Box_f25680] = Functionf2e2a0;
    tests[Box_f25680 * VolumeCount_f25680 + Capsule_f25680] = Functionf2f760;
    tests[Box_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    tests[Box_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    tests[Box_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    tests[Capsule_f25680 * VolumeCount_f25680 + Sphere_f25680] = PairTest(Ownerf38bb0::Functionf38bb0);
    tests[Capsule_f25680 * VolumeCount_f25680 + Box_f25680] = nullptr;
    tests[Capsule_f25680 * VolumeCount_f25680 + Capsule_f25680] = PairTest(Ownerf38ca0::Intersects);
    tests[Capsule_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    tests[Capsule_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    tests[Capsule_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    tests[Lozenge_f25680 * VolumeCount_f25680 + Sphere_f25680] = nullptr;
    tests[Lozenge_f25680 * VolumeCount_f25680 + Box_f25680] = nullptr;
    tests[Lozenge_f25680 * VolumeCount_f25680 + Capsule_f25680] = nullptr;
    tests[Lozenge_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    tests[Lozenge_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    tests[Lozenge_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    tests[Union_f25680 * VolumeCount_f25680 + Sphere_f25680] = PairTest(CallConditionFunction);
    tests[Union_f25680 * VolumeCount_f25680 + Box_f25680] = PairTest(CallConditionFunction);
    tests[Union_f25680 * VolumeCount_f25680 + Capsule_f25680] = PairTest(CallConditionFunction);
    tests[Union_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    tests[Union_f25680 * VolumeCount_f25680 + Union_f25680] = PairTest(Ownerf3dd60::Functionf3dd60);
    tests[Union_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = PairTest(CallConditionFunction);
    tests[HalfSpace_f25680 * VolumeCount_f25680 + Sphere_f25680] = PairTest(Functionf3a090);
    tests[HalfSpace_f25680 * VolumeCount_f25680 + Box_f25680] = PairTest(NiHalfSpaceBV::HalfSpaceBoxTestIntersect);
    tests[HalfSpace_f25680 * VolumeCount_f25680 + Capsule_f25680] = PairTest(NiHalfSpaceBV::HalfSpaceCapsuleTestIntersect);
    tests[HalfSpace_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    tests[HalfSpace_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    tests[HalfSpace_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = PairTest(Functionf3a3c0);
    PairHandler_f25c60* intersections = static_cast<PairHandler_f25c60*>(
        Unlockeac790::Functioneac790(VolumeCount_f25680 * VolumeCount_f25680 * sizeof(PairHandler_f25c60)));
    // Declared with the same ten parameters under class names of its own, and with a result, which the table type leaves out.
    intersections[Sphere_f25680 * VolumeCount_f25680 + Sphere_f25680] = reinterpret_cast<PairHandler_f25c60>(Functionf3c5d0);
    intersections[Sphere_f25680 * VolumeCount_f25680 + Box_f25680] = nullptr;
    intersections[Sphere_f25680 * VolumeCount_f25680 + Capsule_f25680] = nullptr;
    intersections[Sphere_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    intersections[Sphere_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    intersections[Sphere_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    intersections[Box_f25680 * VolumeCount_f25680 + Sphere_f25680] = nullptr;
    intersections[Box_f25680 * VolumeCount_f25680 + Box_f25680] = nullptr;
    intersections[Box_f25680 * VolumeCount_f25680 + Capsule_f25680] = nullptr;
    intersections[Box_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    intersections[Box_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    intersections[Box_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    intersections[Capsule_f25680 * VolumeCount_f25680 + Sphere_f25680] = nullptr;
    intersections[Capsule_f25680 * VolumeCount_f25680 + Box_f25680] = nullptr;
    intersections[Capsule_f25680 * VolumeCount_f25680 + Capsule_f25680] = nullptr;
    intersections[Capsule_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    intersections[Capsule_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    intersections[Capsule_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    intersections[Lozenge_f25680 * VolumeCount_f25680 + Sphere_f25680] = nullptr;
    intersections[Lozenge_f25680 * VolumeCount_f25680 + Box_f25680] = nullptr;
    intersections[Lozenge_f25680 * VolumeCount_f25680 + Capsule_f25680] = nullptr;
    intersections[Lozenge_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    intersections[Lozenge_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    intersections[Lozenge_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    intersections[Union_f25680 * VolumeCount_f25680 + Sphere_f25680] = nullptr;
    intersections[Union_f25680 * VolumeCount_f25680 + Box_f25680] = nullptr;
    intersections[Union_f25680 * VolumeCount_f25680 + Capsule_f25680] = nullptr;
    intersections[Union_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    intersections[Union_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    intersections[Union_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    intersections[HalfSpace_f25680 * VolumeCount_f25680 + Sphere_f25680] = nullptr;
    intersections[HalfSpace_f25680 * VolumeCount_f25680 + Box_f25680] = nullptr;
    intersections[HalfSpace_f25680 * VolumeCount_f25680 + Capsule_f25680] = nullptr;
    intersections[HalfSpace_f25680 * VolumeCount_f25680 + Lozenge_f25680] = nullptr;
    intersections[HalfSpace_f25680 * VolumeCount_f25680 + Union_f25680] = nullptr;
    intersections[HalfSpace_f25680 * VolumeCount_f25680 + HalfSpace_f25680] = nullptr;
    DispatchFnF25dc0* triangleTests = static_cast<DispatchFnF25dc0*>(
        Unlockeac790::Functioneac790(VolumeCount_f25680 * sizeof(DispatchFnF25dc0)));
    triangleTests[Sphere_f25680] = Functionf3c440;
    triangleTests[Box_f25680] = Functionf2f8d0;
    triangleTests[Capsule_f25680] = Functionf38db0;
    triangleTests[Lozenge_f25680] = nullptr;
    triangleTests[Union_f25680] = Functionf3de30;
    triangleTests[HalfSpace_f25680] = Functionf3a470;
    DispatchFnF25e20* triangleIntersections = static_cast<DispatchFnF25e20*>(
        Unlockeac790::Functioneac790(VolumeCount_f25680 * sizeof(DispatchFnF25e20)));
    triangleIntersections[Sphere_f25680] = nullptr;
    triangleIntersections[Box_f25680] = nullptr;
    triangleIntersections[Capsule_f25680] = nullptr;
    triangleIntersections[Lozenge_f25680] = nullptr;
    triangleIntersections[Union_f25680] = nullptr;
    triangleIntersections[HalfSpace_f25680] = nullptr;
    g_testIntersectFunctions_f25b90 = tests;
    g_pairHandlers_f25c60 = intersections;
    g_dispatchTableF25dc0 = triangleTests;
    g_dispatchTableF25e20 = triangleIntersections;
    // Both take the radius and the center, which the callback type names differently, and return the sphere, which it leaves out.
    g_callback331dcf8 = reinterpret_cast<Callbackf25ea0>(Functionf3e480);
    g_callback331dd00 = reinterpret_cast<Callbackf25ea0>(Ownerf3e4c0::Create);
    g_callback331dd08 = Functionf3e560;
}
