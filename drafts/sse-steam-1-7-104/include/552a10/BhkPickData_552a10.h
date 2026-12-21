// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original, from the pinned image listing; partial views cut to what the 0x552a10 draft uses.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldRayCastInput, hkpWorldRayCastInput::from, to, enableShapeCollectionFilter, filterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldRayCastOutput, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkPickData, rayInput, rayOutput, ray, aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRayHitCollector, earlyOutHitFraction, hkpAllRayHitTempCollector, hkpClosestRayHitCollector, hkpAllRayHitCollector, hkMemoryAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpAllRayHitTempCollector::elements, ClearCollected, size, capacityAndFlags, storage: GUESS(low); the generated type nests these in an inline array
// hkpWorldRayCastInput, hkpWorldRayCastOutput, bhkPickData, hkpRayHitCollector, hkpAllRayHitTempCollector, hkMemoryAllocator: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// hkMemoryAllocator::BufFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDontDeallocate, kCapacityMask, unk28, unk1C, unk44, unk48, unk58, unk0C: GUESS(low)
// g_hkContainerHeapAllocator, GetContainerHeapAllocator, g_hkVectorZero, g_bhkCollisionFilter, Normalized3: GUESS(low)
// kLimbIKCastLayer, kLimbIKCastLayerMask: GUESS(low); the layer that the ray's filter info carries and the layer's collides-with mask
// Function107cb70: GUESS(low); the name the reconstructed callee carries on main
#pragma once

#include "../../../../reconstruction/bshavok/FreeFunction_107cb70.h"
#include "../../../../reconstruction/gamebryo/nianimation/BSLimbIKModifierUtility_5527d0.h"

extern const hkVector4 g_hkVectorZero;

// The ray a world pick casts and the closest hit it reports.
struct hkpWorldRayCastInput
{
    hkpWorldRayCastInput() : enableShapeCollectionFilter(false) {}

    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
    std::uint64_t unk28;                        // 28
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput size");

struct hkpWorldRayCastOutput
{
    hkpWorldRayCastOutput()
    {
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKey = 0xFFFFFFFF;
        shapeKeyIndex = 0;
        shapeKeys[0] = 0xFFFFFFFF;
        rootCollidable = nullptr;
    }

    hkVector4     normal;          // 00
    float         hitFraction;     // 10
    std::int32_t  extraInfo;       // 14
    std::uint32_t shapeKey;        // 18
    std::int32_t  unk1C;           // 1C
    std::uint32_t shapeKeys[8];    // 20
    std::int32_t  shapeKeyIndex;   // 40
    std::uint32_t unk44;           // 44
    std::uint64_t unk48;           // 48
    void*         rootCollidable;  // 50
    std::uint64_t unk58;           // 58
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "hkpWorldRayCastOutput size");

// The allocator Havok containers free their heap buffers through.
class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();                                     // 00
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);  // 04
};
extern hkMemoryAllocator g_hkContainerHeapAllocator;

// Returns the allocator Havok containers use for heap buffers.
inline hkMemoryAllocator& GetContainerHeapAllocator()
{
    return g_hkContainerHeapAllocator;
}

class hkpRayHitCollector
{
public:
    virtual ~hkpRayHitCollector() {}  // 00

    float         earlyOutHitFraction;  // 08
    std::uint32_t unk0C;                // 0C
};

// Collects every hit of a ray in an array that starts out in eight in-object elements.
class hkpAllRayHitTempCollector : public hkpRayHitCollector
{
public:
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    hkpAllRayHitTempCollector() : elements(storage), size(0), capacityAndFlags(8 | kDontDeallocate)
    {
        ClearCollected();
    }

    ~hkpAllRayHitTempCollector() override
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            GetContainerHeapAllocator().BufFree(elements, (capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(hkpWorldRayCastOutput)));
        }
    }

    // Forgets the hits collected so far.
    void ClearCollected()
    {
        size = 0;
        earlyOutHitFraction = 1.0f;
    }

    hkpWorldRayCastOutput* elements;          // 10
    std::int32_t           size;              // 18
    std::int32_t           capacityAndFlags;  // 1C
    hkpWorldRayCastOutput  storage[8];        // 20
};
static_assert(sizeof(hkpAllRayHitTempCollector) == 0x320, "hkpAllRayHitTempCollector size");

class hkpClosestRayHitCollector;
class hkpAllRayHitCollector;

class bhkPickData
{
public:
    bhkPickData() :
        aabbCache(nullptr), closestRayHitCollector(nullptr), allRayHitCollector(nullptr), allRayHitTempCollector(nullptr)
    {
        ray.quad = g_hkVectorZero.quad;
        pickFailed = false;
    }

    hkpWorldRayCastInput       rayInput;                // 00
    hkpWorldRayCastOutput      rayOutput;               // 30
    hkVector4                  ray;                     // 90
    unsigned char*             aabbCache;               // A0
    hkpClosestRayHitCollector* closestRayHitCollector;  // A8
    hkpAllRayHitCollector*     allRayHitCollector;      // B0
    hkpAllRayHitTempCollector* allRayHitTempCollector;  // B8
    bool                       pickFailed;              // C0
};
static_assert(sizeof(bhkPickData) == 0xD0, "bhkPickData size");

extern bhkCollisionFilter* g_bhkCollisionFilter;

constexpr std::int32_t  kLimbIKCastLayer = 43;
constexpr std::uint64_t kLimbIKCastLayerMask = 0x10002200E;

// Returns a_vector, all four lanes, divided by the length of its first three components; zero for a zero vector.
inline hkVector4 Normalized3(const hkVector4& a_vector)
{
    const __m128 half = _mm_set_ss(0.5f);  // Newton step factor, scalar lane
    const __m128 three = _mm_set_ss(3.0f);  // Newton step constant, scalar lane
    const __m128 zero = _mm_setzero_ps();  // compared against the squared length
    __m128 squares = _mm_mul_ps(a_vector.quad, a_vector.quad);  // componentwise squares of x, y, z
    __m128 lengthSquared = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares));  // x*x + y*y + z*z
    lengthSquared = _mm_shuffle_ps(lengthSquared, lengthSquared, 0x00);  // broadcast to all lanes
    __m128 isZero = _mm_cmpeq_ss(lengthSquared, zero);  // mask for a zero vector
    __m128 estimate = _mm_rsqrt_ss(lengthSquared);  // approximate inverse square root
    __m128 refine = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lengthSquared, estimate), estimate));  // one Newton-Raphson step
    __m128 inverseLength = _mm_andnot_ps(isZero, _mm_mul_ss(_mm_mul_ss(half, estimate), refine));  // zero for a zero vector
    hkVector4 result;
    result.quad = _mm_mul_ps(a_vector.quad, _mm_shuffle_ps(inverseLength, inverseLength, 0x00));  // scale by the inverse length
    return result;
}
