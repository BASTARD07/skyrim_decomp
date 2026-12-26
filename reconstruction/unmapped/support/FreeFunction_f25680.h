// Source exposure: mixed (names and declarations from the sibling decompilation; declarations from unmapped/support/FreeFunction_f25ab0.h, unmapped/support/FreeFunction_f25ea0.h, unmapped/support/FreeFunction_f25ec0.h, unmapped/support/FreeFunction_f25ee0.h, unmapped/support/FreeFunction_f3a090.h, unmapped/support/FreeFunction_f3a3c0.h, unmapped/support/FreeFunction_f3bf20.h, unmapped/support/FreeFunction_f3e480.h, unmapped/support/Obj14eb200.h, unmapped/support/Ownerf3dd60_f3dd60.h, unmapped/support/Ownerf3e4c0_f3e4c0.h, bscore/Unlockeac790.h and gamebryo/nimain/Globals_f3dcc0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: InitializeCollisionTypes_f25680.
// tests, intersections, triangleTests, triangleIntersections: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// InitializeCollisionTypes_f25680, VolumeKind_f25680, Sphere_f25680, Box_f25680, Capsule_f25680, Lozenge_f25680, Union_f25680, HalfSpace_f25680, VolumeCount_f25680, CollisionRoutine_f25680: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// CreateObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in gamebryo/nimain/NiCollisionData_f236a0.h
// NiCollisionData, Firstf38bb0, Secondf38bb0, NiCapsuleBV, NiObject, Ownerf38bb0, Functionf38bb0, Ownerf38ca0, Intersects: STANDIN GUESS(low); the names and signatures of gamebryo/nimain/NiCollisionData_f236a0.h, unmapped/support/Ownerf38bb0_f38bb0.h and unmapped/support/Ownerf38ca0_f38ca0.h, which cannot be included together: each brings its own NiPoint3
// Functionf2d940, Functionf2e0b0, Functionf2e2a0, Functionf2f760, Functionf2f8d0, Functionf38550, Functionf38db0, Functionf39cc0, Functionf3a140, Functionf3a2c0, Functionf3a470, Functionf3bd60, Functionf3c2e0, Functionf3c440, Functionf3c5d0, Functionf3d300, Functionf3de30, Functionf3e560, g_initialized331dcd0, g_tests331dcd8, g_intersections331dce0, g_triangleTests331dce8, g_triangleIntersections331dcf0, g_text1a50a88, Routine, a_function, a_time, a_first, a_firstVelocity, a_second, a_secondVelocity, a_count, a_points: GUESS(low)
// DispatchFn_f25ab0, gDispatchTable_f25ab0, g_callback331dcf8, Callbackf25ea0, g_callback331dd00, Pointf25ee0, Volumef25ee0, g_callback331dd08, Functionf3a090, Functionf3a3c0, LoadSphereBV_f3bf20, Functionf3e480, Calleeee5570, Functionf3dd60, Ownerf3dd60, Create, Ownerf3e4c0, Functioneac790, Unlockeac790, CallConditionFunction, Obj_f25ab0: from the 13 headers of main that the exposure line names, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_f25ab0.h"
#include "FreeFunction_f25ea0.h"
#include "FreeFunction_f25ec0.h"
#include "FreeFunction_f25ee0.h"
#include "FreeFunction_f3a090.h"
#include "FreeFunction_f3a3c0.h"
#include "FreeFunction_f3bf20.h"
#include "FreeFunction_f3e480.h"
#include "Obj14eb200.h"
#include "Ownerf3dd60_f3dd60.h"
#include "Ownerf3e4c0_f3e4c0.h"
#include "bscore/Unlockeac790.h"
#include "gamebryo/nimain/Globals_f3dcc0.h"

// The entry type of the tables: the signatures of the registered functions differ, and nothing is called here.
using CollisionRoutine_f25680 = void (*)();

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
struct NiPoint3;
struct Secondf38bb0;
class NiCapsuleBV;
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

// Registered here only; what they take and return is not known.
void Functionf2e0b0();  // callee at 0xf2e0b0
void Functionf2e2a0();  // callee at 0xf2e2a0
void Functionf2f760();  // callee at 0xf2f760
void Functionf2f8d0();  // callee at 0xf2f8d0
void Functionf38db0();  // callee at 0xf38db0
void Functionf3a140();  // callee at 0xf3a140
void Functionf3a2c0();  // callee at 0xf3a2c0
void Functionf3a470();  // callee at 0xf3a470
void Functionf3c2e0();  // callee at 0xf3c2e0
void Functionf3c440();  // callee at 0xf3c440
void Functionf3c5d0();  // callee at 0xf3c5d0
void Functionf3de30();  // callee at 0xf3de30

Volumef25ee0* Functionf3e560(std::uint16_t a_count, const Pointf25ee0* a_points);  // callee at 0xf3e560

extern bool                      g_initialized331dcd0;            // rva: 0x331dcd0
extern CollisionRoutine_f25680*  g_tests331dcd8;                  // rva: 0x331dcd8
extern CollisionRoutine_f25680*  g_intersections331dce0;          // rva: 0x331dce0
extern CollisionRoutine_f25680*  g_triangleTests331dce8;          // rva: 0x331dce8
extern CollisionRoutine_f25680*  g_triangleIntersections331dcf0;  // rva: 0x331dcf0
extern const char                g_text1a50a88[];                 // rva: 0x1a50a88

// A function as an entry of the tables.
template <class T>
inline CollisionRoutine_f25680 Routine(T* a_function)
{
    return reinterpret_cast<CollisionRoutine_f25680>(a_function);
}

// Registers the collision data class with the stream loader, fills the loader table and the four tables of collision
// functions for each pair or kind of bounding volume, and sets the three creation callbacks. Does nothing after the first call.
void InitializeCollisionTypes_f25680();  // compared: 0xf25680
