// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing; partial views below are cut to what the two functions use.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLimbIKModifierUtility, BSILimbIKModifierSingleton, BSTSingletonSDM, BSLimbIKModifierUtilityCastInfo, BSLimbIKModifierCastInfo: EXE_RTTI
// hkbContext, hkbContext::character, hkbCharacter, hkbCharacter::behaviorGraph, hkbBehaviorGraph, hkbNode::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// BShkbAnimationGraph, BShkbAnimationGraph::holder, hkBool, hkAabb, hkpWorld::broadPhase, hkpBroadPhase: CRASHLOGGER_PDB(59818@2026.10.24)
// hkLifoAllocator, hkLifoAllocator::slabSize, hkLifoAllocator::cur, hkLifoAllocator::end, hkMemoryRouter, hkMemoryRouter::stack: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, Actor, TESObjectREFR::parentCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorld: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorld, hkpBroadPhase, hkbCharacter, hkbBehaviorGraph, hkbContext, BShkbAnimationGraph, hkLifoAllocator, hkMemoryRouter: STANDIN GUESS(low); partial views
// Unk_01, Unk_02, Unk_03, Unk_29, Unk_2A, Unk_33: GUESS(low); placeholders named by vtable slot
// bhkWorld::Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placeholders named by vtable slot
// hkpBroadPhase::Unk_01 - Unk_19, Unk_1B: GUESS(low); placeholders named by vtable slot
// hkpBroadPhase::GetAabbCacheSize, hkpBroadPhase::CalcAabbCache: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkLifoAllocator::BlockAlloc: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// AllocateFromNewSlab, ScopedWorldReadLock, kActorCharacter, AsCharacter: GUESS(low)
// BSLimbIKModifierUtilityCastInfo::collisionGroup, world, BSLimbIKModifierUtilityCastInfo::aabbCache, aabbCacheSize, unk20, unk060, unk00, unk010, unk028, unk030, mode: GUESS(low)
// FilterInfo690be0, Function104fca0, Function104fcc0: GUESS(low); the names the reconstructed callees carry on main
// Actor::GetCollisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name the reconstructed callee carries on main
// MemoryManager, g_memoryManager, g_memoryManagerGuard, InitMemoryManager, g_hkMemoryRouterTlsSlot, g_havokWorldScale: GUESS(low)
// hkpWorldRayCastInput, hkpWorldRayCastInput::from, to, enableShapeCollectionFilter, filterInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldRayCastOutput, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex, rootCollidable: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkPickData, rayInput, rayOutput, ray, aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRayHitCollector, earlyOutHitFraction, hkpAllRayHitTempCollector, hkpClosestRayHitCollector, hkpAllRayHitCollector, hkMemoryAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpAllRayHitTempCollector::hits, hkpAllRayHitTempCollector::Reset: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// size, capacityAndFlags, storage: GUESS(low); the generated type nests these in an inline array
// hkpWorldRayCastInput, hkpWorldRayCastOutput, bhkPickData, hkpRayHitCollector, hkpAllRayHitTempCollector, hkMemoryAllocator: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// hkMemoryAllocator::BufFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDontDeallocate, kCapacityMask, unk28, unk1C, unk44, unk48, unk58, unk0C: GUESS(low)
// g_hkContainerHeapAllocator, GetContainerHeapAllocator, g_hkVectorZero, g_bhkCollisionFilter, Normalized3: GUESS(low)
// kLimbIKCastLayer, kLimbIKCastLayerMask: GUESS(low); the layer that the ray's filter info carries and the layer's collides-with mask
// Function107cb70: GUESS(low); the name the reconstructed callee carries on main
// BSLimbIKModifierUtility and BSLimbIKModifierUtilityCastInfo are also declared by the neighbour units 552760, 552da0 and 5525c0;
// this unit keeps its own view (inline cast-info constructor, slots 2 and 3) instead of changing their shared headers.
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bshavok/FreeFunction_107cb70.h"
#include "bshavok/bhkCharacterController.h"
#include "gamebryo/nianimation/BSILimbIKModifierSingleton.h"
#include "gamebryo/nianimation/BSLimbIKModifierCastInfo.h"
#include "skyrim_shared/world/TESObjectCELL.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// The game heap the class-level operator new draws from, with its once-init guard.
class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};
extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

// Havok's havok-units-per-game-unit factor, as a vector.
extern const hkVector4 g_havokWorldScale;
extern const hkVector4 g_hkVectorZero;

class hkBool
{
public:
    hkBool(bool a_value) : value(a_value ? 1 : 0) {}

    char value;  // 00
};
static_assert(sizeof(hkBool) == 1, "hkBool size");

class hkAabb
{
public:
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");

// The per-thread stack allocator: bump allocation in 128-byte steps inside the current slab.
class hkLifoAllocator
{
public:
    virtual ~hkLifoAllocator();  // 00

    void* AllocateFromNewSlab(std::int32_t a_size);

    // Takes a_size bytes, rounded up to 128, from the current slab, or from a new one when it does not fit.
    void* BlockAlloc(std::int32_t a_size)
    {
        std::int32_t size = (a_size + 127) & ~127;
        void* block = cur;
        void* next = static_cast<char*>(block) + size;
        if (size <= slabSize && next <= end) {
            cur = next;
            return block;
        }
        return AllocateFromNewSlab(size);
    }

    void*        unk08;     // 08
    std::int32_t slabSize;  // 10
    void*        cur;       // 18
    void*        end;       // 20
};

struct hkMemoryRouter
{
    hkLifoAllocator stack;  // 00
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// Returns the calling thread's Havok memory router.
inline hkMemoryRouter& GetMemoryRouter()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
}

class hkpBroadPhase : public hkReferencedObject
{
public:
    virtual void         Unk_01();
    virtual void         Unk_02();
    virtual void         Unk_03();
    virtual void         Unk_04();
    virtual void         Unk_05();
    virtual void         Unk_06();
    virtual void         Unk_07();
    virtual void         Unk_08();
    virtual void         Unk_09();
    virtual void         Unk_0A();
    virtual void         Unk_0B();
    virtual void         Unk_0C();
    virtual void         Unk_0D();
    virtual void         Unk_0E();
    virtual void         Unk_0F();
    virtual void         Unk_10();
    virtual void         Unk_11();
    virtual void         Unk_12();
    virtual void         Unk_13();
    virtual void         Unk_14();
    virtual void         Unk_15();
    virtual void         Unk_16();
    virtual void         Unk_17();
    virtual void         Unk_18();
    virtual void         Unk_19();
    virtual std::int32_t GetAabbCacheSize() const;                                         // 1A
    virtual void         Unk_1B();
    virtual void         CalcAabbCache(const hkAabb& a_aabb, unsigned char* a_cache) const;  // 1C
};

class hkpWorld : public hkReferencedObject
{
public:
    std::uint8_t   unk010[0x78];  // 010
    hkpBroadPhase* broadPhase;    // 088
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");

class bhkPickData;

class bhkWorld : public bhkSerializable
{
public:
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33(bhkPickData& a_pickData);  // 33

    void Function104fca0();
    void Function104fcc0();
};

// Holds the physics world locked for reading while it is in scope.
class ScopedWorldReadLock
{
public:
    explicit ScopedWorldReadLock(bhkWorld* a_world) : mode(0)
    {
        world = a_world->GetWorld2();
        if (world && world->getUserData()) {
            static_cast<bhkWorld*>(world->getUserData())->Function104fca0();
        }
    }

    ~ScopedWorldReadLock()
    {
        if (world && world->getUserData()) {
            static_cast<bhkWorld*>(world->getUserData())->Function104fcc0();
        }
    }

    ahkpWorld*    world;  // 00
    std::uint32_t mode;   // 08
};

// The value the collision filter info getter returns; the high half is the collision group.
struct FilterInfo690be0
{
    std::uint32_t value;  // 00
};

class TESObjectREFR : public TESForm
{
public:
    std::uint8_t   unk020[0x40];  // 020
    TESObjectCELL* parentCell;    // 060
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class Actor : public TESObjectREFR
{
public:
    FilterInfo690be0 GetCollisionFilterInfo();
};

constexpr std::uint8_t kActorCharacter = 0x3E;

// Returns a_form when it is a character, otherwise null.
inline Actor* AsCharacter(Actor* a_form)
{
    return a_form->formType == kActorCharacter ? a_form : nullptr;
}

class BShkbAnimationGraph
{
public:
    std::uint8_t unk000[0x210];  // 000
    Actor*       holder;         // 210
};
static_assert(offsetof(BShkbAnimationGraph, holder) == 0x210, "BShkbAnimationGraph::holder offset");

class hkbBehaviorGraph
{
public:
    std::uint8_t         unk00[0x30];  // 00
    BShkbAnimationGraph* userData;     // 30
};

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// The cast state the limb IK modifier keeps between its two casts: the caster's collision group,
// its physics world and the broad-phase cache around the cast.
class BSLimbIKModifierUtilityCastInfo : public BSLimbIKModifierCastInfo
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerGuard != 2) {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }

    BSLimbIKModifierUtilityCastInfo() : collisionGroup(0), world(nullptr), aabbCache(nullptr), aabbCacheSize(0) {}

    std::uint32_t  collisionGroup;  // 08
    bhkWorld*      world;           // 10
    unsigned char* aabbCache;       // 18
    std::int32_t   aabbCacheSize;   // 20
};
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, aabbCacheSize) == 0x20, "aabbCacheSize offset");
static_assert(sizeof(BSLimbIKModifierUtilityCastInfo) == 0x28, "BSLimbIKModifierUtilityCastInfo size");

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

    hkpAllRayHitTempCollector() : hits(storage), size(0), capacityAndFlags(8 | kDontDeallocate)
    {
        Reset();
    }

    ~hkpAllRayHitTempCollector() override
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            GetContainerHeapAllocator().BufFree(hits, (capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(hkpWorldRayCastOutput)));
        }
    }

    // Forgets the hits collected so far.
    void Reset()
    {
        size = 0;
        earlyOutHitFraction = 1.0f;
    }

    hkpWorldRayCastOutput* hits;              // 10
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

// Returns a_vector with its first three components scaled to unit length, or zero for a zero vector.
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

template <class T>
struct BSTSingletonSDM
{
};

class BSLimbIKModifierUtility : public BSILimbIKModifierSingleton, public BSTSingletonSDM<BSLimbIKModifierUtility>
{
public:
    // The base declares slots 1 to 3 pure; its shared header lists only the destructor.
    virtual float  Unk_01() const;
    virtual hkBool Unk_02(BSLimbIKModifierCastInfo*& a_castInfo, const hkbContext& a_context, const hkVector4& a_from, const hkVector4& a_to);
    virtual hkBool Unk_03(BSLimbIKModifierCastInfo* a_castInfo, hkVector4 a_from, hkVector4 a_to, float& a_hitFraction, hkVector4& a_normal);
};
