// Source exposure: mixed (a Fallout 4 sibling source; community headers; the executable's run-time type information; CrashLogger PDB names; sibling symbol map; merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing: the physics library is an older one there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkVector4, ToHavok, GetNewSystemGroup, the ray input and output and bhkPickData from the merged ConeProjectile_7e2920.h; GetReal and ToNiPoint3 from the merged bshavok/bhkCharProxyController_1098e20.h; the array of hits from the merged unmapped/support/hkpAllRayHitCollector_1061760.h; SetCollector from the merged ConeProjectile_7e2c80.h; CFilter::GetSystemGroup from the file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fa9170.cpp:41
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/bhkCollisionFilter.h:23 resembles bhkCollisionFilter::GetNewSystemGroup (not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141010000_2_f5_mbstarray-nipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:206 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f00bd0.cpp:1158 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401ef4e0.cpp:1725 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f4.cpp:271 resembles bhkCollisionFilter::GetNewSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55158 resembles hkpShapeRayCastOutput::hkpShapeRayCastOutput (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ConeProjectile, Projectile, Actor, TESObjectCELL, BGSMaterialType, bhkWorld, hkpShape, hkpShapeCollection, hkpShapeContainer: STANDIN EXE_RTTI; partial views
// ConeProjectile::CheckEnvironment, SpawnCollisionEffects, PlaySplashEffects, BGSWaterCollisionManager, CFilter::GetSystemGroup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetMaterialAtImpact: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the callee returns a material for a reference, a place and a collidable, that it is this method is a guess
// fConeProjectileEnvironmentTimer20a9de0, fConeProjectileEnvironmentDistance20a9df8, fConeProjectileWaterScaleMult20a9e10: GUESS(low); the settings that the sibling body reads at the same places, with their addresses added
// a_rotateToDirection: GUESS(low); after the last flag of the sibling method
// impactResult, environmentTimer, coneAngleTangent, initialCollisionSphereRadius, ConeProjectile::origin, collisionShape, shooter, flags, kAddedVisualEffectOnGround: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWaterHeight, GetbhkWorld, a_waterHeight, materialID, GetNumChildShapes, GetFirstKey, hkpShape::userData, hkpShape::type, bhkWorld::PickObject, a_pickData, COL_LAYER, kUnused1, CFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, quad, a_rhs, filterInfo, normal, hitFraction, extraInfo, shapeKey, Reset, GetNewSystemGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged ConeProjectile_7e2920.h
// a_ref, a_position, a_collidable, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of its projectile methods
// Actor::GetCollisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpAllRayHitTempCollector, hkpAllRayHitTempCollector::hits, hkpRayHitCollector, earlyOutHitFraction, AddRayHit, hkpClosestRayHitCollector, hkpAllRayHitCollector: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkPickData, rayInput, rayOutput, ray, aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldRayCastInput, from, to, enableShapeCollectionFilter, hkpWorldRayCastOutput, rootCollidable, hkpShapeRayCastOutput, shapeKeys, shapeKeyIndex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCollisionFilter, SetLayerBitfield, a_layer, a_layerBitfield, nextSystemGroup: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Function1051cc0: GUESS(low); from its address, as in the merged unmapped/support/FreeFunction_1051cc0.h; that it finds the collection of shapes in a collidable is a guess
// HitArray7e2e50, storage, kDontDeallocate, kHitCapacity, kFirstFreeGroup, kInvalidShapeKey, ToHavok, GetReal, ToNiPoint3, SetStart, SetCollector, g_collisionFilter21a3e00: GUESS(low)
// point, real, result, a_point, a_vector, a_start, a_collector, a_shapeKey, a_normal, a_material, a_bodySize, packed, unk*: GUESS(low)
// TESObjectREFR, data, parentCell, formType, NiPoint3, Setting, bhkSphereShape, bhkSerializable, hkReferencedObject, GetRadius, kHavokScale, hkArray, _mm_store_ss, hkMemoryAllocator, BSPointerHandle, BSPointerHandleSmartPointer: from the included headers, labelled there
// hkContainerTempAllocator, hkContainerTempAllocator::Allocator: EXE_RTTI STANDIN; as in the merged bshavok/hkOwnedArraybd85e0.h
// s_alloc, getAllocator: GUESS(low); as in the merged bshavok/hkOwnedArraybd85e0.h
// TESFullName, fullName, GetFullNameLength, GetFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cfloat>
#include <cmath>
#include <intrin.h>

#include "bshavok/bhkSphereShape_7e1e60.h"
#include "bsmain/Setting_116fda0.h"
#include "bshavok/hkArray.h"
#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkMemoryAllocator_aaa830.h"
#include "TESObjectREFR_2e6f30.h"
#include "BSPointerHandleLookup.h"

class hkpClosestRayHitCollector;
struct hkpCdBody;
struct hkpShapeRayCastCollectorOutput;
class hkpAllRayHitCollector;
class hkpCollidable;

extern Setting fConeProjectileEnvironmentTimer20a9de0;     // rva: 0x20a9de0, seconds between two looks at what is below
extern Setting fConeProjectileEnvironmentDistance20a9df8;  // rva: 0x20a9df8, how far below something counts
extern Setting fConeProjectileWaterScaleMult20a9e10;       // rva: 0x20a9e10, how big the splash is

// Four floats that the physics library handles together.
struct hkVector4
{
    hkVector4() {}
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.quad) {}

    // Copies all four lanes.
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// The point in the units of the physics library.
inline hkVector4 ToHavok(const NiPoint3& a_point)
{
    hkVector4 result;
    result.quad.m128_f32[0] = a_point.x * kHavokScale;
    result.quad.m128_f32[1] = a_point.y * kHavokScale;
    result.quad.m128_f32[2] = a_point.z * kHavokScale;
    result.quad.m128_f32[3] = 0.0f;
    return result;
}

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the lowest lane, spread to all four, is written out as one float
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector)
{
    NiPoint3 point;
    point.x = GetReal(a_vector.quad);
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(1, 1, 1, 1)));
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(2, 2, 2, 2)));
    return point;
}

// The collision layers, as far as they are used here.
enum class COL_LAYER : std::uint32_t
{
    kUnused1 = 44
};

// A collision filter word: the low seven bits are the layer, the high sixteen the group.
struct CFilter
{
    // The group whose members do not collide with each other.
    std::uint16_t GetSystemGroup() const { return static_cast<std::uint16_t>(packed >> 16); }

    std::uint32_t packed;  // 0
};

// Decides which layers and groups of the physics world meet. Partial view.
class bhkCollisionFilter
{
public:
    void SetLayerBitfield(int a_layer, std::uint64_t a_layerBitfield);  // callee at 0x107cb70

    // Takes the next collision group. After the last one the count starts again behind the numbers that are kept free.
    std::uint32_t GetNewSystemGroup()
    {
        nextSystemGroup = (nextSystemGroup + 1) & 0xFFFF;
        if (nextSystemGroup == 0) {
            nextSystemGroup = kFirstFreeGroup;
        }
        return nextSystemGroup;
    }

    static constexpr std::uint32_t kFirstFreeGroup = 10;

    std::uint8_t  unk000[0x4C];     // 000
    std::uint32_t nextSystemGroup;  // 04C
};
static_assert(offsetof(bhkCollisionFilter, nextSystemGroup) == 0x4C, "bhkCollisionFilter::nextSystemGroup offset");

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // rva: 0x21a3e00

// Where a ray hit a shape.
struct hkpShapeRayCastOutput
{
    static constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

    hkpShapeRayCastOutput() { Reset(); }

    // Forgets the hit.
    void Reset()
    {
        hitFraction = 1.0f;
        shapeKey = kInvalidShapeKey;
        extraInfo = -1;
        shapeKeyIndex = 0;
        shapeKeys[0] = kInvalidShapeKey;
    }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::uint32_t shapeKey;       // 18
    std::uint32_t unk1C;          // 1C
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint32_t unk44[3];       // 44
};
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput size");

// Where a ray hit something in the world.
struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput
{
    hkpWorldRayCastOutput() : rootCollidable(nullptr) {}

    const hkpCollidable* rootCollidable;  // 50
    std::uint64_t        unk58;           // 58
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "hkpWorldRayCastOutput size");

// The allocator of the short-lived containers: one global object, handed out as a plain memory allocator.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
    };

    static Allocator s_alloc;  // data at 0x20bce00
    static hkMemoryAllocator& getAllocator() { return s_alloc; }
};

// An array with room for eight hits in place; it gives its storage back when it owns it.
struct HitArray7e2e50 : hkArray<hkpWorldRayCastOutput>
{
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);
    static constexpr int          kHitCapacity = 8;

    ~HitArray7e2e50()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            hkContainerTempAllocator::getAllocator().BufFree(_data, (_capacityAndFlags & hkArrayUtil::kCapacityMask) * static_cast<int>(sizeof(hkpWorldRayCastOutput)));
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }

    hkpWorldRayCastOutput storage[kHitCapacity];  // 10
};
static_assert(sizeof(HitArray7e2e50) == 0x310, "HitArray7e2e50 size");

// Told about the hits of a ray.
class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody&, const hkpShapeRayCastCollectorOutput&) = 0;  // 00
    virtual ~hkpRayHitCollector() {}                                                        // 01

    float earlyOutHitFraction;  // 08
};
static_assert(sizeof(hkpRayHitCollector) == 0x10, "hkpRayHitCollector size");

// Collects every hit of one ray, for a collector that lives only as long as the query.
class hkpAllRayHitTempCollector : public hkpRayHitCollector
{
public:
    hkpAllRayHitTempCollector();                                                       // callee at 0x6b9ee0
    ~hkpAllRayHitTempCollector() override {}                                           // 01
    void AddRayHit(const hkpCdBody&, const hkpShapeRayCastCollectorOutput&) override;  // 00

    HitArray7e2e50 hits;  // 10
};
static_assert(offsetof(hkpAllRayHitTempCollector, hits) == 0x10, "hkpAllRayHitTempCollector::hits offset");

// The start and end of a ray and what it can hit.
struct hkpWorldRayCastInput
{
    hkpWorldRayCastInput() : enableShapeCollectionFilter(false), filterInfo(0) {}

    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput size");

// A ray for the physics world and where its hits go.
struct bhkPickData
{
    bhkPickData() :
        aabbCache(nullptr), closestRayHitCollector(nullptr), allRayHitCollector(nullptr), allRayHitTempCollector(nullptr), pickFailed(false)
    {}

    // Sets where the ray starts.
    void SetStart(const hkVector4& a_start) { rayInput.from = a_start; }

    // Asks for every hit; only one kind of collector is used at a time.
    void SetCollector(hkpAllRayHitTempCollector* a_collector)
    {
        allRayHitTempCollector = a_collector;
        allRayHitCollector = nullptr;
        closestRayHitCollector = nullptr;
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

// The physics world of a cell. Partial view.
class bhkWorld : public bhkSerializable
{
public:
    virtual void Unk_32();                             // 32
    virtual bool PickObject(bhkPickData& a_pickData);  // 33
};

// Something that holds other shapes, each under a key. Partial view.
class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();                        // 00
    virtual std::int32_t  GetNumChildShapes() const;     // 01
    virtual std::uint32_t GetFirstKey() const = 0;       // 02
};

// A shape of the physics library. Partial view.
class hkpShape : public hkReferencedObject
{
public:
    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

// A shape made of other shapes. Partial view.
class hkpShapeCollection :
    public hkpShape,          // 00
    public hkpShapeContainer  // 20
{
};

hkpShapeCollection* Function1051cc0(const hkpCollidable* a_collidable);  // callee at 0x1051cc0

// What a surface is made of. Partial view, up to its number.
class BGSMaterialType : public TESForm
{
public:
    std::uint64_t unk20[2];    // 20
    std::uint32_t materialID;  // 30
};

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// A part of the world. Partial view: only the methods called here are declared.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bool      GetWaterHeight(const NiPoint3& a_position, float& a_waterHeight);  // callee at 0x2bee50
    bhkWorld* GetbhkWorld() const;                                               // callee at 0x2be9b0
};

// Shows what happens where things meet water. Partial view.
class BGSWaterCollisionManager
{
public:
    static void PlaySplashEffects(float a_bodySize, const NiPoint3& a_position);  // callee at 0x5249c0
};

// Partial view.
class Actor : public TESObjectREFR
{
public:
    CFilter GetCollisionFilterInfo() const;  // callee at 0x690be0
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Something that was fired. Partial view: its slots and the members between the named ones are left out.
class Projectile : public TESObjectREFR
{
public:
    static BGSMaterialType* GetMaterialAtImpact(TESObjectREFR* a_ref, const NiPoint3& a_position, const hkpCollidable* a_collidable, std::uint32_t a_shapeKey);  // callee at 0x7ff170
    // Shows what a hit does to the surface.
    void                    SpawnCollisionEffects(TESObjectREFR* a_ref, const NiPoint3& a_position, const NiPoint3& a_normal, std::uint32_t a_material, bool a_rotateToDirection);  // callee at 0x801a50

    static constexpr std::uint32_t kAddedVisualEffectOnGround = 1 << 20;

    std::uint64_t   unk0A0[17];  // 0A0
    ObjectRefHandle shooter;     // 128
    std::uint32_t   unk12C;      // 12C
    std::uint64_t   unk130[20];  // 130
    std::uint32_t   unk1D0;      // 1D0
    std::uint32_t   flags;       // 1D4
    std::uint64_t   unk1D8;      // 1D8
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// A projectile that spreads like a cone. Partial view.
class ConeProjectile : public Projectile
{
public:
    void CheckEnvironment(float a_delta);  // compared: 0x7e2e50

    std::uint32_t   impactResult;                  // 1E0
    float           environmentTimer;              // 1E4
    float           coneAngleTangent;              // 1E8
    float           initialCollisionSphereRadius;  // 1EC
    NiPoint3        origin;                        // 1F0
    std::uint32_t   unk1FC;                        // 1FC
    bhkSphereShape* collisionShape;                // 200
};
static_assert(offsetof(ConeProjectile, collisionShape) == 0x200, "ConeProjectile::collisionShape offset");
