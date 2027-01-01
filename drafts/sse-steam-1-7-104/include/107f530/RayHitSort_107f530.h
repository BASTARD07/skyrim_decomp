// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the sort follows the merged bshavok/PartitionSortb29180.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RayHitSort_107f530::Sort from PartitionSortb29180::Sort in bshavok/PartitionSortb29180.h (CC0-1.0).
// RayHitSort_107f530, RayHitSort_107f530::Sort, NearerHit_107f530, a_hits, a_low, a_high, a_less, a_left, a_right, a_from, left, right, pivot, rightHit, leftHit, held: GUESS(low)
// Vector_107f530, quad: STANDIN GUESS(low); stands for hkVector4, which the shared headers declare with an assignment that returns the vector; this one returns nothing
// CollectorOutput_107f530, ShapeOutput_107f530, WorldOutput_107f530: STANDIN GUESS(low); stand for hkpShapeRayCastCollectorOutput, hkpShapeRayCastOutput and hkpWorldRayCastOutput of hkpAllRayHitCollector_10a06a0.h, which are built on the shared hkVector4. guess: the sorted items are those, because their layout fits every copied field and the two callers of the sort stand right before functions of the two collectors that keep all hits
// normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable: CRASHLOGGER_PDB(59818@2026.10.24)
// unk1C: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class hkpCdBody;

// Four floats that are handled as one value.
struct Vector_107f530
{
    void operator=(const Vector_107f530& a_from) { quad = a_from.quad; }

    __m128 quad;  // 00
};
static_assert(sizeof(Vector_107f530) == 0x10, "Vector_107f530 size");

// What a shape reports about a hit.
struct CollectorOutput_107f530
{
    Vector_107f530 normal;       // 00
    float          hitFraction;  // 10
    std::int32_t   extraInfo;    // 14
    std::uint32_t  shapeKey;     // 18
    std::int32_t   unk1C;        // 1C
};
static_assert(sizeof(CollectorOutput_107f530) == 0x20, "CollectorOutput_107f530 size");

// A hit with the path of shape keys that leads to the shape.
struct ShapeOutput_107f530 : public CollectorOutput_107f530
{
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
};
static_assert(sizeof(ShapeOutput_107f530) == 0x50, "ShapeOutput_107f530 size");

// A hit in the world, with the body it belongs to.
struct WorldOutput_107f530 : public ShapeOutput_107f530
{
    const hkpCdBody* rootCollidable;  // 50
};
static_assert(sizeof(WorldOutput_107f530) == 0x60, "WorldOutput_107f530 size");

// Puts the hit nearest to the start of the ray first.
struct NearerHit_107f530
{
    bool operator()(const WorldOutput_107f530& a_left, const WorldOutput_107f530& a_right) const
    {
        return a_left.hitFraction < a_right.hitFraction;
    }
};

// Sorts an array of hits in place. The merged sorts set their copies when they declare them; here they are assigned afterwards.
template <class T, class Less>
struct RayHitSort_107f530
{
    // Splits the range a_low to a_high (both included) around its middle hit, sorts the lower part with a
    // call of itself and goes on with the upper part.
    static void Sort(T* a_hits, std::int32_t a_low, std::int32_t a_high, Less a_less)
    {
    sortRange:
        std::int32_t right = a_high;
        std::int32_t left = a_low;
        T            pivot;
        pivot = a_hits[(a_low + a_high) >> 1];
        do {
            while (a_less(a_hits[left], pivot)) {
                ++left;
            }
            while (a_less(pivot, a_hits[right])) {
                --right;
            }
            if (right >= left) {
                if (right != left) {
                    T& rightHit = a_hits[right];
                    T& leftHit = a_hits[left];
                    T  held;
                    held = rightHit;
                    rightHit = leftHit;
                    leftHit = held;
                }
                --right;
                ++left;
            }
        } while (left <= right);
        if (a_low < right) {
            Sort(a_hits, a_low, right, a_less);
        }
        if (left < a_high) {
            a_low = left;
            goto sortRange;  // takes the place of a second call
        }
    }
};
