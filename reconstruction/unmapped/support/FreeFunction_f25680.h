// Source exposure: mixed (names and declarations from the sibling decompilation; declarations from gamebryo/nimain/NiBoundingVolume_f25b90.h, gamebryo/nimain/NiHalfSpaceBV_f3a140.h, unmapped/support/FreeFunction_f25c60.h, unmapped/support/FreeFunction_f25dc0.h, unmapped/support/FreeFunction_f25e20.h, unmapped/support/MovingSpheres_f3c2e0.h, unmapped/support/FreeFunction_f25ab0.h, unmapped/support/FreeFunction_f25ea0.h, unmapped/support/FreeFunction_f25ec0.h, unmapped/support/FreeFunction_f25ee0.h, unmapped/support/FreeFunction_f3a090.h, unmapped/support/FreeFunction_f3a3c0.h, unmapped/support/FreeFunction_f3bf20.h, unmapped/support/FreeFunction_f3e480.h, unmapped/support/Obj14eb200.h, unmapped/support/Ownerf3dd60_f3dd60.h, unmapped/support/Ownerf3e4c0_f3e4c0.h, bscore/Unlockeac790.h and gamebryo/nimain/Globals_f3dcc0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: InitializeCollisionTypes_f25680.
// tests, intersections, triangleTests, triangleIntersections: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// InitializeCollisionTypes_f25680, VolumeKind_f25680, Sphere_f25680, Box_f25680, Capsule_f25680, Lozenge_f25680, Union_f25680, HalfSpace_f25680, VolumeCount_f25680: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the words of the file named in the .cpp, with an address added here
// CreateObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in gamebryo/nimain/NiCollisionData_f236a0.h
// NiCollisionData, Firstf38bb0, Secondf38bb0, NiObject, Ownerf38bb0, Functionf38bb0, Ownerf38ca0, Intersects, Functionf3c5d0, NiBoundingVolume_f3c5d0, NiPoint3_f3c5d0: STANDIN GUESS(low); the names and signatures of gamebryo/nimain/NiCollisionData_f236a0.h, unmapped/support/Ownerf38bb0_f38bb0.h, unmapped/support/Ownerf38ca0_f38ca0.h and unmapped/support/FreeFunction_f3c5d0.h, which cannot be included together: each brings its own NiPoint3
// Functionf2d940, Functionf2e0b0, Functionf2e2a0, Functionf2f760, Functionf2f8d0, Functionf38550, Functionf38db0, Functionf39cc0, Functionf3a470, Functionf3bd60, Functionf3c440, Functionf3d300, Functionf3de30, Functionf3e560, g_initialized331dcd0, g_text1a50a88, PairTest, First, FirstVelocity, Second, SecondVelocity, a_test, a_time, a_first, a_firstVelocity, a_second, a_secondVelocity, a_count, a_points: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// NiCapsuleBV: from gamebryo/nimain/NiBoundingVolume_f3a140.h, labelled there
// DispatchFn_f25ab0, gDispatchTable_f25ab0, g_callback331dcf8, Callbackf25ea0, g_callback331dd00, Pointf25ee0, Volumef25ee0, g_callback331dd08, Functionf3a090, Functionf3a3c0, LoadSphereBV_f3bf20, Functionf3e480, Calleeee5570, Functionf3dd60, Ownerf3dd60, Create, Ownerf3e4c0, Functioneac790, Unlockeac790, CallConditionFunction, Obj_f25ab0, TestIntersectFunction_f25b90, g_testIntersectFunctions_f25b90, NiBoundingVolume_f25b90, NiPoint3_f25b90, PairHandler_f25c60, g_pairHandlers_f25c60, DispatchFnF25dc0, DispatchObjF25dc0, g_dispatchTableF25dc0, DispatchFnF25e20, g_dispatchTableF25e20, NiHalfSpaceBV, HalfSpaceBoxTestIntersect, HalfSpaceCapsuleTestIntersect, MovingSpheres_f3c2e0, Test: from the 19 headers of main that the exposure line names, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_f25ab0.h"
#include "FreeFunction_f25c60.h"
#include "FreeFunction_f25dc0.h"
#include "FreeFunction_f25e20.h"
#include "FreeFunction_f25ea0.h"
#include "FreeFunction_f25ec0.h"
#include "FreeFunction_f25ee0.h"
#include "FreeFunction_f3a090.h"
#include "FreeFunction_f3a3c0.h"
#include "FreeFunction_f3bf20.h"
#include "FreeFunction_f3e480.h"
#include "MovingSpheres_f3c2e0.h"
#include "Obj14eb200.h"
#include "Ownerf3dd60_f3dd60.h"
#include "Ownerf3e4c0_f3e4c0.h"
#include "bscore/Unlockeac790.h"
#include "gamebryo/nimain/Globals_f3dcc0.h"
#include "gamebryo/nimain/NiBoundingVolume_f25b90.h"
#include "gamebryo/nimain/NiHalfSpaceBV_f3a140.h"

// The kinds of bounding volume, which number the entries of the tables.
enum VolumeKind_f25680
{
    Sphere_f25680,
    Box_f25680,
    Capsule_f25680,
    Lozenge_f25680,
    Union_f25680,
    HalfSpace_f25680,
    VolumeCount_f25680
};

struct Firstf38bb0;
struct Secondf38bb0;
class NiObject;

// What the code uses of NiCollisionData: the factory for the stream loader.
class NiCollisionData
{
public:
    static NiObject* CreateObject();  // callee at 0xf236a0
};

// What the code uses of Ownerf38bb0: the test of a capsule against a sphere.
class Ownerf38bb0
{
public:
    static bool Functionf38bb0(float a_time, const Firstf38bb0& a_first, const NiPoint3& a_firstVelocity,
        const Secondf38bb0& a_second, const NiPoint3& a_secondVelocity);  // callee at 0xf38bb0
};

// What the code uses of Ownerf38ca0: the test of a capsule against a capsule.
class Ownerf38ca0
{
public:
    static bool Intersects(float a_time, const NiCapsuleBV& a_first, const NiPoint3& a_firstVelocity,
        const NiCapsuleBV& a_second, const NiPoint3& a_secondVelocity);  // callee at 0xf38ca0
};

// Entries of the loader table, declared with its signature (a guess).
void* Functionf2d940(Obj_f25ab0*);  // callee at 0xf2d940
void* Functionf38550(Obj_f25ab0*);  // callee at 0xf38550
void* Functionf39cc0(Obj_f25ab0*);  // callee at 0xf39cc0
void* Functionf3bd60(Obj_f25ab0*);  // callee at 0xf3bd60
void* Functionf3d300(Obj_f25ab0*);  // callee at 0xf3d300

class NiBoundingVolume_f3c5d0;
struct NiPoint3_f3c5d0;

// The test of two moving spheres that also gives the time, the place and the normals of the contact.
bool Functionf3c5d0(float a_time, const NiBoundingVolume_f3c5d0& a_first, const NiPoint3_f3c5d0& a_firstVelocity,
    const NiBoundingVolume_f3c5d0& a_second, const NiPoint3_f3c5d0& a_secondVelocity, float&, NiPoint3_f3c5d0&, bool,
    NiPoint3_f3c5d0&, NiPoint3_f3c5d0&);  // callee at 0xf3c5d0

// Tests of a box against another volume, declared with the entry type of the pair test table.
bool Functionf2e0b0(float, const NiBoundingVolume_f25b90&, const NiPoint3_f25b90&, const NiBoundingVolume_f25b90&, const NiPoint3_f25b90&);  // callee at 0xf2e0b0
bool Functionf2e2a0(float, const NiBoundingVolume_f25b90&, const NiPoint3_f25b90&, const NiBoundingVolume_f25b90&, const NiPoint3_f25b90&);  // callee at 0xf2e2a0
bool Functionf2f760(float, const NiBoundingVolume_f25b90&, const NiPoint3_f25b90&, const NiBoundingVolume_f25b90&, const NiPoint3_f25b90&);  // callee at 0xf2f760

// Tests of a volume against a triangle, declared with the entry type of the triangle test table.
void Functionf2f8d0(float, DispatchObjF25dc0*, void*, void*, void*, void*, void*, void*);  // callee at 0xf2f8d0
void Functionf38db0(float, DispatchObjF25dc0*, void*, void*, void*, void*, void*, void*);  // callee at 0xf38db0
void Functionf3a470(float, DispatchObjF25dc0*, void*, void*, void*, void*, void*, void*);  // callee at 0xf3a470
void Functionf3c440(float, DispatchObjF25dc0*, void*, void*, void*, void*, void*, void*);  // callee at 0xf3c440
void Functionf3de30(float, DispatchObjF25dc0*, void*, void*, void*, void*, void*, void*);  // callee at 0xf3de30

Volumef25ee0* Functionf3e560(std::uint16_t a_count, const Pointf25ee0* a_points);  // callee at 0xf3e560

extern bool       g_initialized331dcd0;  // rva: 0x331dcd0
extern const char g_text1a50a88[];       // rva: 0x1a50a88

// A pair test as an entry of its table. The headers that declare these tests name the volumes and velocities with classes
// of their own; the result, the time and the four operands are the same, and nothing else is accepted.
template <class First, class FirstVelocity, class Second, class SecondVelocity>
inline TestIntersectFunction_f25b90 PairTest(bool (*a_test)(float, First, FirstVelocity, Second, SecondVelocity))
{
    return reinterpret_cast<TestIntersectFunction_f25b90>(a_test);
}

// Registers the collision data class with the stream loader, fills the loader table and the four tables of collision
// functions for each pair or kind of bounding volume, and sets the three creation callbacks. Does nothing after the first call.
void InitializeCollisionTypes_f25680();  // compared: 0xf25680
