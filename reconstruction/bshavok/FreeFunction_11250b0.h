// Source exposure: mixed (the pinned image listing, its run-time type information and the texts of its timers; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkCpuWorldGetClosestPointsCollector, hkKdTreeCastCollector, hkAabbTreeQueryUtils, Collector, hkAabbTreeAabb16: EXE_RTTI STANDIN; bases in the order and at the offsets of the run-time type information. Declared again: the merged unmapped/wrappers/RouterCollectorDeallocators_11253f0.h keeps the members as bytes and brings a second hkpBroadPhaseCastCollector
// hkpFixedBufferCdPointCollector: EXE_RTTI STANDIN; declared again because the merged hkpCdPointCollector_3ffe90.h keeps its members as bytes
// hkpCdPointCollector, earlyOutDistance, AddCdPoint, a_point, hkpCdPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// hkpCdBody, hkpCollidable, shape, shapeKey, motion, parent, hkpShape, userData, type, GetAabbImpl, a_localToWorld, a_tolerance, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the merged ones bring a second hkReferencedObject or hkVector4
// hkTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// filter, output, collidable, shapeType, shapeInput: GUESS(low); as the merged CastContext_1125010.h uses them, which has placeholder types
// hkpBroadPhaseCastCollector::AddBroadPhaseHandle, a_handle, a_castIndex: from hkpWorld_b59d80.h, labelled there
// AddHit, AddBody, IsDone, GetEarlyOutDistance, a_leaf, a_body, Slot03, Slot04, Slot05, Slot06: GUESS(low)
// Reset, kNoLimit, points, capacity, numPoints, a_points, a_capacity, a_place: GUESS(low)
// BoxTree11250b0, BodyTree11250b0, QueryBoxTree, QueryBodyTree, a_tree, a_box, a_collector: GUESS(low) STANDIN; own views, each merged unit of the two callees declares a box type of its own
// ClosestPointsCommand11250b0, ClosestPointsJob11250b0, collisionInput, broadPhase, boxTree, bodyTree, tolerance, commands, numCommands, unk00, unk28: GUESS(low)
// JobQueue11250b0, FinishAndGetNext, a_done, a_next, a_waitMode, RunClosestPointsJob11250b0, a_queue, a_job: GUESS(low); as in the merged FreeFunction_110c490.h
// g_timerClosestPoints1a986a8, g_timerEnd19c09c0: GUESS(low); timer names in the image, named by address
// hkBool, hkTimerCommandAdd, hkpCollisionInput, hkpProcessCollisionInput, hkpLinearCastCollisionInput, hkpBroadPhaseCastCollector, hkpCollisionFilter, hkpBroadPhase, hkAabb, hkVector4, hkReferencedObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "hkpBroadPhase_c0cfe0.h"
#include "hkpWorld_b59d80.h"

struct hkpCdPoint;

extern const char g_timerClosestPoints1a986a8[];
extern const char g_timerEnd19c09c0[];

// A rotation and a move. There is no shared header for it.
struct hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};

class hkpShape : public hkReferencedObject
{
public:
    virtual void Slot03();                                                                                // 03
    virtual void Slot04();                                                                                // 04
    virtual void Slot05();                                                                                // 05
    virtual void Slot06();                                                                                // 06
    virtual void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const;  // 07

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
};
static_assert(offsetof(hkpShape, type) == 0x18, "hkpShape::type offset");

class hkpCdBody
{
public:
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10; begins with the transform of the body
    const hkpCdBody* parent;    // 18
};

// The members behind the body are left out.
class hkpCollidable : public hkpCdBody
{
};

// Is given the contact points that a query finds. Declared again: the merged views do not show that its destructor is empty.
class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector() {}                        // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01

    float earlyOutDistance;  // 08
};
static_assert(sizeof(hkpCdPointCollector) == 0x10, "hkpCdPointCollector size");

// Keeps the contact points in a buffer of the caller.
class hkpFixedBufferCdPointCollector : public hkpCdPointCollector
{
public:
    hkpFixedBufferCdPointCollector(hkpCdPoint* a_points, std::int32_t a_capacity) :
        points(a_points),
        capacity(a_capacity)
    {
        Reset();
    }
    static void* operator new(std::size_t, void* a_place) { return a_place; }

    void AddCdPoint(const hkpCdPoint& a_point) override;

    static constexpr float kNoLimit = 3.40282e+38f;  // a little less than FLT_MAX

    // Forgets all points.
    void Reset()
    {
        numPoints = 0;
        earlyOutDistance = kNoLimit;
    }

    hkpCdPoint*  points;     // 10
    std::int32_t capacity;   // 18
    std::int32_t numPoints;  // 1C
};
static_assert(sizeof(hkpFixedBufferCdPointCollector) == 0x20, "hkpFixedBufferCdPointCollector size");

// Is given the bodies that a query of a tree finds. There is no shared header for it.
class hkKdTreeCastCollector
{
public:
    virtual ~hkKdTreeCastCollector() {}                       // 00
    virtual hkBool AddBody(const hkpCollidable* a_body) = 0;  // 01
    virtual hkBool IsDone() const = 0;                        // 02
    virtual float  GetEarlyOutDistance() const = 0;           // 03
};

struct hkAabbTreeAabb16;

struct hkAabbTreeQueryUtils
{
    template <class Aabb>
    class Collector
    {
    public:
        virtual ~Collector() {}                       // 00
        virtual void AddHit(const void* a_leaf) = 0;  // 01
    };
};

// Takes the bodies that a query of the world finds near a collidable and collects the closest points to each of them.
class hkCpuWorldGetClosestPointsCollector :
    public hkpBroadPhaseCastCollector,
    public hkAabbTreeQueryUtils::Collector<hkAabbTreeAabb16>,
    public hkKdTreeCastCollector
{
public:
    hkCpuWorldGetClosestPointsCollector(const hkpProcessCollisionInput& a_input, hkpCdPointCollector* a_output)
    {
        filter = a_input.filter;
        output = a_output;
        static_cast<hkpCollisionInput&>(shapeInput) = a_input;
        shapeInput.config = a_input.config;
    }

    float  AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) override;
    void   AddHit(const void* a_leaf) override;
    hkBool AddBody(const hkpCollidable* a_body) override;
    hkBool IsDone() const override;
    float  GetEarlyOutDistance() const override;

    const hkpCollisionFilter*   filter;      // 18
    hkpCdPointCollector*        output;      // 20
    const hkpCollidable*        collidable;  // 28
    std::uint32_t               shapeType;   // 30
    hkpLinearCastCollisionInput shapeInput;  // 40
};
static_assert(offsetof(hkCpuWorldGetClosestPointsCollector, shapeInput) == 0x40, "hkCpuWorldGetClosestPointsCollector::shapeInput offset");
static_assert(sizeof(hkCpuWorldGetClosestPointsCollector) == 0xC0, "hkCpuWorldGetClosestPointsCollector size");

class BoxTree11250b0;
class BodyTree11250b0;

// Hand the collector what overlaps a box.
void QueryBoxTree(const BoxTree11250b0* a_tree, const hkAabb& a_box, hkAabbTreeQueryUtils::Collector<hkAabbTreeAabb16>* a_collector);  // callee at 0x113b970
void QueryBodyTree(const BodyTree11250b0* a_tree, const hkAabb& a_box, hkKdTreeCastCollector* a_collector);                            // callee at 0x115ab20

// One collidable and the buffer for its closest points.
struct ClosestPointsCommand11250b0
{
    const hkpCollidable* collidable;  // 00
    hkpCdPoint*          points;      // 08
    std::int32_t         capacity;    // 10
    std::int32_t         numPoints;   // 14, written by the job
};
static_assert(sizeof(ClosestPointsCommand11250b0) == 0x18, "ClosestPointsCommand11250b0 size");

struct ClosestPointsJob11250b0
{
    std::uint64_t                   unk00[4];        // 00
    const hkpProcessCollisionInput* collisionInput;  // 20
    std::uint64_t                   unk28;           // 28
    const hkpBroadPhase*            broadPhase;      // 30; each of the three places to look in may be missing
    const BoxTree11250b0*           boxTree;         // 38
    const BodyTree11250b0*          bodyTree;        // 40
    float                           tolerance;       // 48
    ClosestPointsCommand11250b0*    commands;        // 50
    std::int32_t                    numCommands;     // 58
};
static_assert(offsetof(ClosestPointsJob11250b0, numCommands) == 0x58, "ClosestPointsJob11250b0::numCommands offset");

// The queue the worker threads take their jobs from.
class JobQueue11250b0
{
public:
    // callee at 0xbf9980; finishes a_done and writes the next job to a_next
    std::int32_t FinishAndGetNext(ClosestPointsJob11250b0* a_done, ClosestPointsJob11250b0* a_next, std::int32_t a_waitMode);
};

// Finds the closest points between the world and each collidable of the job, then gets the next job.
std::int32_t RunClosestPointsJob11250b0(JobQueue11250b0* a_queue, ClosestPointsJob11250b0* a_job);  // compared: 0x11250b0
