// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; a 2013 map name, taken from a label on main; through hkpWorld_b5e5d0.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the inputs of a cast and the table of the dispatcher follow the merged hkpWorld_b59d80.h and hkpWorldLinearCaster_c052e0.h.
// Adapted bodies: Length3 is that of the merged bshavok/hkSimpleLocalFrame_ab5410.h (this project)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpCollisionDispatcher, hkpSimpleShapePhantom: EXE_RTTI STANDIN; only what the cast needs is declared
// hkpCdPointCollector, hkpCollisionInput, hkpLinearCastCollisionInput, hkpLinearCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged views cannot be included beside hkpWorld_b5e5d0.h
// dispatcher, weldClosestPoints, forceAcceptContactPoints, tolerance, filter, convexListFilter, createPredictiveAgents, aabb32Info, path, maxExtraPenetration, cachedPathLength, hkpLinearCastCollisionInput::config, to, startPointTolerance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionAgentConfig, Aabb32Info, bitOffsetLow, bitOffsetHigh, bitScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpProcessCollisionInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged hkpWorld_b59d80.h
// hkpProcessCollisionInput::config, AgentFuncs, agent2Types, agent2Func, linearCastFunc: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSimpleShapePhantom::CollisionDetail: SYMBOLS(tesv-2013-map); as the merged hkpSimpleShapePhantom_b62b90.h labels it
// LinearCastFunc, kNumShapeTypes: GUESS(low)
// hkpShapePhantom::SetPositionAndLinearCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there at slot 0F
// collisionDetails: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShape::userData, hkpShape::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCastingPhantom: STANDIN GUESS(low); only a view, not a class of the original: the members of hkpShapePhantom that the hkpShapePhantom of hkpWorld_b5e5d0.h leaves out
// transform, a_position, a_input, a_castCollector, a_startCollector, a_bodyA, a_bodyB, a_typeA, a_typeB, a_path, a_vector, a_transform, a_tolerance, a_aabb, CollisionDetail::collidable, GetLinearCastFunc, Set, SetPath, Length3, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, GetAabb, unk00, unk10, unk20, unk6B0, unkD0, unk130, unk60: GUESS(low)
// hkTransform, rotation, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged hkpCdBody_b3fce0.h, which cannot be included beside hkpWorld_b5e5d0.h
#pragma once

#include <cfloat>

#include "hkpWorld_b5e5d0.h"

struct hkpCollisionAgentConfig;
class hkpConvexListFilter;

// Three axes and a position.
struct hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};

// The form of a body.
class hkpShape : public hkReferencedObject
{
public:
    // Virtual slots whose names do not matter here.
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabb) const;  // 07

    std::uint64_t userData;  // 10
    std::int32_t  type;      // 18
};

// Is given the points that a query finds.
class hkpCdPointCollector;

// What a collision query needs besides the two bodies.
struct hkpCollisionInput
{
    struct Aabb32Info
    {
        hkVector4 bitOffsetLow;   // 00
        hkVector4 bitOffsetHigh;  // 10
        hkVector4 bitScale;       // 20
    };

    hkpCollisionDispatcher*    dispatcher;                    // 00
    std::int32_t               weldClosestPoints;             // 08
    std::int32_t               forceAcceptContactPoints = 0;  // 0C
    float                      tolerance;                     // 10
    const hkpCollisionFilter*  filter;                        // 18
    const hkpConvexListFilter* convexListFilter;              // 20
    std::int32_t               createPredictiveAgents;        // 28
    Aabb32Info                 aabb32Info;                    // 30
};
static_assert(sizeof(hkpCollisionInput) == 0x60, "hkpCollisionInput size");

struct hkpProcessCollisionInput : public hkpCollisionInput
{
    std::uint8_t             unk60[0x30];  // 60
    hkpCollisionAgentConfig* config;       // 90
};
static_assert(offsetof(hkpProcessCollisionInput, config) == 0x90, "hkpProcessCollisionInput::config offset");

// Where a cast goes and how exact it is.
struct hkpLinearCastInput
{
    hkVector4 to;                   // 00
    float     maxExtraPenetration;  // 10
    float     startPointTolerance;  // 14
};

// The length of the first three floats.
inline float Length3(const hkVector4& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector.quad, a_vector.quad);  // squares of all lanes
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares));  // the sum of the first three lanes
    const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0x00));  // the root of the sum
    float length;
    _mm_store_ss(&length, _mm_shuffle_ps(root, root, 0x00));  // a number is kept in all four lanes
    return length;
}

// The input of a cast that moves one body along a path.
struct hkpLinearCastCollisionInput : public hkpCollisionInput
{
    // Takes over what the world uses for its own queries.
    void Set(const hkpProcessCollisionInput& a_input)
    {
        static_cast<hkpCollisionInput&>(*this) = a_input;
        config = a_input.config;
    }
    // Sets the way of the body.
    void SetPath(const hkVector4& a_path)
    {
        path = a_path;
        cachedPathLength = Length3(a_path);
    }

    hkVector4                path;                               // 60
    float                    maxExtraPenetration = FLT_EPSILON;  // 70
    float                    cachedPathLength;                   // 74
    hkpCollisionAgentConfig* config;                             // 78
};
static_assert(sizeof(hkpLinearCastCollisionInput) == 0x80, "hkpLinearCastCollisionInput size");

// Finds the collision functions for a pair of shape types.
class hkpCollisionDispatcher
{
public:
    static constexpr std::int32_t kNumShapeTypes = 32;

    using LinearCastFunc = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector);

    struct AgentFuncs
    {
        void*          unk00[3];        // 00
        LinearCastFunc linearCastFunc;  // 18
        void*          unk20;           // 20
    };

    // The function that casts one kind of shape against another.
    LinearCastFunc GetLinearCastFunc(std::int32_t a_typeA, std::int32_t a_typeB) const { return agent2Func[agent2Types[a_typeA][a_typeB]].linearCastFunc; }

    std::uint8_t unk00[0x2B0];                                 // 000
    std::uint8_t agent2Types[kNumShapeTypes][kNumShapeTypes];  // 2B0
    std::uint8_t unk6B0[0x400];                                // 6B0
    AgentFuncs   agent2Func[64];                               // AB0
};
static_assert(offsetof(hkpCollisionDispatcher, agent2Func) == 0xAB0, "hkpCollisionDispatcher::agent2Func offset");

// What hkpShapePhantom has besides the part in hkpWorld_b5e5d0.h: the cast and the place of the phantom. Only a view, not a class of the original.
class hkpCastingPhantom : public hkpShapePhantom
{
public:
    virtual void SetPositionAndLinearCast(const hkVector4& a_position, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector,
        hkpCdPointCollector* a_startCollector) = 0;  // 0F

    std::uint8_t unkD0[0x20];  // 0D0
    hkTransform  transform;    // 0F0
    std::uint8_t unk130[0x70];  // 130
};
static_assert(offsetof(hkpCastingPhantom, transform) == 0xF0, "hkpCastingPhantom::transform offset");
static_assert(sizeof(hkpCastingPhantom) == 0x1A0, "hkpCastingPhantom size");

// The phantom that keeps only a list of the bodies near it.
class hkpSimpleShapePhantom : public hkpCastingPhantom
{
public:
    struct CollisionDetail
    {
        hkpCollidable* collidable;  // 00
    };

    void SetPositionAndLinearCast(const hkVector4& a_position, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector,
        hkpCdPointCollector* a_startCollector) override;  // 0F, compared: 0xb62350

    hkArray<CollisionDetail> collisionDetails;  // 1A0
};
static_assert(offsetof(hkpSimpleShapePhantom, collisionDetails) == 0x1A0, "hkpSimpleShapePhantom::collisionDetails offset");
