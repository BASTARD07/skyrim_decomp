// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; gamebryo/nimain/NiNode_ee1560.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Object_f10460::Functionf10460.
// Object_f10460::Functionf10460: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// Classify, second, first, normal, distance, x, y, z, rotation, r, v, p, a, b, d: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Object_f10460, Camera_f10460, Plane_f10460, Vector_f10460, Pair_f10460: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// Object_f10460::plane, Object_f10460::children: OBSERVED; places read from the pinned image, not taken from the file named in the .cpp
// camera, culler: GUESS(low)
// unk00, unk120: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// Cull, NiAVObject, NiCullingProcess: from gamebryo/nimain/NiNode_ee1560.h, labelled there
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiNode_ee1560.h"

// What the code uses of Vector: x, y and z.
struct Vector_f10460
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vector_f10460) == 0xC, "Vector_f10460 size");

// What the code uses of Plane: normal and distance.
struct Plane_f10460
{
    // Returns which side of the plane the point lies on: 1 in front, 2 behind, 0 on it.
    int Classify(const Vector_f10460& v) const
    {
        float d = normal.y * v.y + normal.x * v.x + normal.z * v.z - distance;
        if (d < 0) {
            return 2;
        }
        if (d > 0) {
            return 1;
        }
        return 0;
    }

    Vector_f10460 normal;    // 00
    float         distance;  // 0C
};
static_assert(sizeof(Plane_f10460) == 0x10, "Plane_f10460 size");

// What the code uses of the camera: its world rotation and position; the unknown members only keep the places.
struct Camera_f10460
{
    std::uint8_t  unk00[0x7C];     // 00
    float         rotation[3][3];  // 7C
    Vector_f10460 first;           // A0
};

// The part of the culling process this function reads: its camera.
class NiCullingProcess
{
public:
    std::uint64_t  unk00[3];  // 00
    Camera_f10460* camera;    // 18
};

// What the code uses of Pair: first and second.
struct Pair_f10460
{
    NiAVObject*   first;   // 00
    NiAVObject*   second;  // 08
};

// What the code uses of Object: children and plane; the unknown members only keep the places.
struct Object_f10460
{
    void Functionf10460(NiCullingProcess&);

    std::uint64_t unk00[35];  // 00
    Pair_f10460*  children;   // 118
    std::uint64_t unk120[3];  // 120
    Plane_f10460  plane;      // 138
};
