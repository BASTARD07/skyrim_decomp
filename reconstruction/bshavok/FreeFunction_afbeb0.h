// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTransform, hkTransform::rotation, hkTransform::translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged hkpCdBody_b3fce0.h, which brings another hkReferencedObject
// hkpShape, hkpSphereRepShape, hkpConvexShape, hkpSphereShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged hkpSphereShape.h has shapes whose destructors are calls, and this function makes none
// GetMaximumProjection, GetContainer, IsConvex, CalcSizeForSpu, GetAabbImpl, CastRayImpl, CastRayWithCollectorImpl, GetNumCollisionSpheresImpl, GetCollisionSpheresImpl, GetCentreImpl, hkpSphere, hkpShapeRayCastInput, hkpShapeRayCastOutput, hkpRayHitCollector, a_direction, a_spuBufferSizeLeft, a_localToWorld, a_tolerance, a_input, a_collector, a_out, a_output, a_cdBody, a_buffer, a_centreOut, a_class: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged hkpSphereShape.h and hkpWorld_b5a190.h
// hkpShape::userData, hkpShape::type, radius: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdBody, shape, shapeKey, motion, parent, hkpCollidable, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, broadPhaseHandle, allowedPenetrationDepth, hkpTypedBroadPhaseHandle, id, type, objectQualityType, collisionFilterInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged hkpWorld_b5e5d0.h ends the collidable behind its handle and gives none of them a constructor
// BoundingVolumeData, min, expansionMin, expansionShift, max, expansionMax, numChildShapeAabbs, capacityChildShapeAabbs, childShapeAabbs, childShapeKeys: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged hkpWorld_b5e5d0.h, where they stand under another class name
// hkpCollisionInput, Aabb32Info, bitOffsetLow, bitOffsetHigh, bitScale, dispatcher, weldClosestPoints, forceAcceptContactPoints, tolerance, filter, convexListFilter, createPredictiveAgents, aabb32Info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged hkpWorld_b59d80.h, whose process input leaves out the members behind it
// hkpProcessCollisionInput, stepInfo, collisionQualityInfo, spareAgentSector, dynamicsInfo, enableDeprecatedWelding, allowToSkipConfirmedCallbacks, config, hkpAgent1nSector, hkpCollisionQualityInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// hkStepInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the vector view that the merged hkpContinuousSimulation_b6e800.h also has, because this function copies the four numbers together; the merged hkStepInfo.h has them as single floats and is copied in another way
// hkpWorld, collisionInput, collisionFilter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared again because the merged hkpWorld_b5a190.h has a hkReferencedObject whose destructor is a call and an empty process input
// hkpCollisionDispatcher, hkpConvexListFilter, hkpCollisionFilter, hkpCollisionAgentConfig: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// Unk0A, Unk0E, Unk0F, Unk10, Unk11, unk10, unk1F, unk28, quad, SetOwner, a_owner, kNoOwner, kNoQuality, kDefaultPpuFlags, kDepthNotSet, kSectorSize, a_radius, a_shape, a_motion, a_rhs, a_translation, a_collidable: GUESS(low)
// getClosestPoints: GUESS(low); as in the merged hkpWorld_b5a190.h, the name is the timer text that function logs
// Functionafbeb0, a_world, a_filterInfo, a_position, a_distance: GUESS(low); as in the merged hkbCharacter_ad7660.h, which has the filter as a signed number and another name for the collector's class
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpCollisionDispatcher;
class hkpCollisionFilter;
class hkpConvexListFilter;
class hkpRayHitCollector;
class hkpSphere;
struct hkpAgent1nSector;
struct hkpCollisionAgentConfig;
struct hkpCollisionQualityInfo;
struct hkpShapeRayCastInput;
struct hkpShapeRayCastOutput;

// Three axes and a position.
struct hkTransform
{
    // Places something without turning it.
    explicit hkTransform(const hkVector4& a_translation)
    {
        rotation[0].setZero();
        rotation[1].setZero();
        rotation[2].setZero();
        rotation[0].quad.m128_f32[0] = 1.0f;
        rotation[1].quad.m128_f32[1] = 1.0f;
        rotation[2].quad.m128_f32[2] = 1.0f;
        translation = a_translation;
    }

    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

struct hkpCdBody;

// The form of a body.
class hkpShape : public hkReferencedObject
{
public:
    virtual const void*  GetClassType() const;                                                                         // 01
    virtual void         CalcContentStatistics(void* a_collector, const void* a_class) const;                          // 02
    virtual float        GetMaximumProjection(const hkVector4& a_direction) const;                                     // 03
    virtual const void*  GetContainer() const;                                                                         // 04
    virtual bool         IsConvex() const;                                                                             // 05
    virtual std::int32_t CalcSizeForSpu(const void* a_input, std::int32_t a_spuBufferSizeLeft) const;                  // 06
    virtual void         GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const;       // 07
    virtual hkBool       CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;      // 08
    virtual void CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const;  // 09
    virtual void Unk0A();                                                                                              // 0A

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

// A shape that spheres can stand for.
class hkpSphereRepShape : public hkpShape
{
public:
    virtual std::int32_t     GetNumCollisionSpheresImpl();                  // 0B
    virtual const hkpSphere* GetCollisionSpheresImpl(hkpSphere* a_buffer);  // 0C
};

// A shape without hollows, with a skin around it.
class hkpConvexShape : public hkpSphereRepShape
{
public:
    virtual void          GetCentreImpl(hkVector4& a_centreOut);  // 0D
    virtual void          Unk0E();                             // 0E
    virtual void          Unk0F();                             // 0F
    virtual std::uint32_t Unk10();                             // 10
    virtual void          Unk11();                             // 11

    float radius;  // 20
};
static_assert(sizeof(hkpConvexShape) == 0x28, "hkpConvexShape size");

class hkpSphereShape : public hkpConvexShape
{
public:
    explicit hkpSphereShape(float a_radius);  // callee at 0xb3a8f0

    std::uint64_t unk28[2];  // 28
};
static_assert(sizeof(hkpSphereShape) == 0x38, "hkpSphereShape size");

// A shape at a place in the world.
struct hkpCdBody
{
    hkpCdBody(const hkpShape* a_shape, const hkTransform* a_motion) :
        shape(a_shape),
        shapeKey(0xFFFFFFFF),
        motion(a_motion),
        parent(nullptr)
    {}

    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};
static_assert(sizeof(hkpCdBody) == 0x20, "hkpCdBody size");

// A handle of the broad phase that knows where in its owner it lies.
struct hkpTypedBroadPhaseHandle
{
    static constexpr std::int8_t kNoOwner = 0x7F;
    static constexpr std::int8_t kNoQuality = -1;

    hkpTypedBroadPhaseHandle() :
        id(0),
        type(0),
        ownerOffset(kNoOwner),
        collisionFilterInfo(0)
    {
        objectQualityType = kNoQuality;
    }

    // Keeps the way from this handle to the object that it is a part of.
    void SetOwner(const void* a_owner) { ownerOffset = static_cast<std::int8_t>(static_cast<const char*>(a_owner) - reinterpret_cast<const char*>(this)); }

    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0xC, "hkpTypedBroadPhaseHandle size");

// A body that the broad phase knows.
struct hkpCollidable : public hkpCdBody
{
    // The box around the shape, and the boxes around its parts.
    struct BoundingVolumeData
    {
        BoundingVolumeData();  // callee at 0xb3b520

        std::uint32_t  min[3];                   // 00
        std::uint8_t   expansionMin[3];          // 0C
        std::uint8_t   expansionShift;           // 0F
        std::uint32_t  max[3];                   // 10
        std::uint8_t   expansionMax[3];          // 1C
        std::uint8_t   unk1F;                    // 1F
        std::uint16_t  numChildShapeAabbs;       // 20
        std::uint16_t  capacityChildShapeAabbs;  // 22
        void*          childShapeAabbs;          // 28
        std::uint32_t* childShapeKeys;           // 30
    };

    static constexpr std::uint8_t kDefaultPpuFlags = 8;
    static constexpr float kDepthNotSet = -1.0f;  // guess: no depth was chosen

    hkpCollidable(const hkpShape* a_shape, const hkTransform* a_motion) :
        hkpCdBody(a_shape, a_motion),
        ownerOffset(0),
        allowedPenetrationDepth(kDepthNotSet)
    {
        forceCollideOntoPpu = kDefaultPpuFlags;
        broadPhaseHandle.SetOwner(this);
        shapeSizeOnSpu = 0;
    }

    std::int8_t              ownerOffset;              // 20
    std::uint8_t             forceCollideOntoPpu;      // 21
    std::uint16_t            shapeSizeOnSpu;           // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;         // 24
    BoundingVolumeData       boundingVolumeData;       // 30
    float                    allowedPenetrationDepth;  // 68
};
static_assert(sizeof(hkpCollidable::BoundingVolumeData) == 0x38, "BoundingVolumeData size");
static_assert(offsetof(hkpCollidable, allowedPenetrationDepth) == 0x68, "hkpCollidable::allowedPenetrationDepth offset");
static_assert(sizeof(hkpCollidable) == 0x70, "hkpCollidable size");

// The time span of a physics step as one vector: its start, its end, its length and one divided by the length.
struct hkStepInfo
{
    __m128 quad;  // 00
};
static_assert(sizeof(hkStepInfo) == 0x10, "hkStepInfo size");

// What a collision query needs besides the two bodies.
struct hkpCollisionInput
{
    // How bounds become 32-bit numbers.
    struct Aabb32Info
    {
        hkVector4 bitOffsetLow;   // 00
        hkVector4 bitOffsetHigh;  // 10
        hkVector4 bitScale;       // 20
    };

    hkpCollisionDispatcher*    dispatcher;                // 00
    std::int32_t               weldClosestPoints;         // 08
    std::int32_t               forceAcceptContactPoints;  // 0C
    float                      tolerance;                 // 10
    const hkpCollisionFilter*  filter;                    // 18
    const hkpConvexListFilter* convexListFilter;          // 20
    std::int32_t               createPredictiveAgents;    // 28
    Aabb32Info                 aabb32Info;                // 30
};
static_assert(sizeof(hkpCollisionInput) == 0x60, "hkpCollisionInput size");

// What the agents need in a step. It owns a spare block for them, which a copy does not take over.
struct hkpProcessCollisionInput : public hkpCollisionInput
{
    static constexpr std::int32_t kSectorSize = 0x200;

    // NOTE: original copies the base members twice, once to build the base and once more in the assignment.
    hkpProcessCollisionInput(const hkpProcessCollisionInput& a_rhs) : hkpCollisionInput(a_rhs), spareAgentSector(nullptr) { *this = a_rhs; }
    ~hkpProcessCollisionInput()
    {
        if (spareAgentSector) {
            hkMemoryRouter::getBlockAllocator().BlockFree(spareAgentSector, kSectorSize);
        }
    }

    hkpProcessCollisionInput& operator=(const hkpProcessCollisionInput& a_rhs)
    {
        hkpCollisionInput::operator=(a_rhs);
        stepInfo = a_rhs.stepInfo;
        collisionQualityInfo = a_rhs.collisionQualityInfo;
        dynamicsInfo = a_rhs.dynamicsInfo;
        enableDeprecatedWelding = a_rhs.enableDeprecatedWelding;
        allowToSkipConfirmedCallbacks = a_rhs.allowToSkipConfirmedCallbacks;
        config = a_rhs.config;
        return *this;
    }

    hkStepInfo               stepInfo;                       // 60
    hkpCollisionQualityInfo* collisionQualityInfo;           // 70
    hkpAgent1nSector*        spareAgentSector;               // 78
    void*                    dynamicsInfo;                   // 80
    hkBool                   enableDeprecatedWelding;        // 88
    hkBool                   allowToSkipConfirmedCallbacks;  // 89
    hkpCollisionAgentConfig* config;                         // 90
};
static_assert(offsetof(hkpProcessCollisionInput, config) == 0x90, "hkpProcessCollisionInput::config offset");
static_assert(sizeof(hkpProcessCollisionInput) == 0xA0, "hkpProcessCollisionInput size");

class hkpCdPointCollector;

// The physics world.
class hkpWorld : public hkReferencedObject
{
public:
    void getClosestPoints(const hkpCollidable* a_collidable, const hkpCollisionInput* a_input, void* a_collector);  // callee at 0xb5a190

    std::uint8_t              unk10[0xB8];      // 10
    hkpProcessCollisionInput* collisionInput;   // C8
    hkpCollisionFilter*       collisionFilter;  // D0
};
static_assert(offsetof(hkpWorld, collisionInput) == 0xC8, "hkpWorld::collisionInput offset");
static_assert(offsetof(hkpWorld, collisionFilter) == 0xD0, "hkpWorld::collisionFilter offset");

void Functionafbeb0(hkpWorld* a_world, std::uint32_t a_filterInfo, const hkVector4& a_position, float a_radius, float a_distance, hkpCdPointCollector& a_collector);  // compared: 0xafbeb0
