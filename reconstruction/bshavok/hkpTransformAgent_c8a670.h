// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 sibling symbol map names; CrashLogger PDB names and layouts; CommonLibSSE-NG and other community declarations, partly through hkpCdBody_b3fce0.h).
// Code origin: written from the pinned image listing; the createAgent template follows the merged bshavok/hkpSymmetricAgent_c7bb30.h, the choice of the child agent the merged bshavok/hkpBvAgent_c7b510.h, and the motion state the merged bshavok/hkpMultiSphereAgent_c8eae0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CreateAgent_c8a670 from bshavok/hkpBvAgent_c7b510.h (MIT); hkVector4_c8a670::operator= and the copy constructor of hkTransform_c8a670 from bshavok/hkpMultiSphereAgent_c8eae0.h (MIT).
// hkpTransformAgent, hkpCollisionAgent: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpTransformAgent_c8a1e0.h and bshavok/hkpTransformAgent_c8a050.h give them no constructor. The table slots after 03 are left out
// hkpTransformShape: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpTransformAgent_c8a050.h, where it stands, also declares the two agents without a constructor
// getPenetrations, hkTransform_c8a670::setMul, childShape: SYMBOLS(tesv-2013-map); as in the merged bshavok/hkpTransformAgent_c8a1e0.h, the last after getChildShape
// contactMgr: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSymmetricAgentLinearCast, hkpSymmetricAgent: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpSymmetricAgent_c7bb30.h stands on an agent without this constructor
// createAgent, CreateAgent_c8a670, CreateAgentFunc_c8a670, childAgent, hkpTransformShape::transform, unk20, unk30, unk000, AGENT: GUESS(low)
// hkpCollisionDispatcher, AgentFuncs, hkpCollisionInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged bshavok/hkpBvAgent_c7b510.h has views of them tied to the agent types it includes
// createFunc, getPenetrationsFunc, getClosestPointFunc, linearCastFunc, isFlipped, isPredictive, agent2Types, agent2TypesPred, agent2Func: CRASHLOGGER_PDB(59818@2026.10.24)
// dispatcher, weldClosestPoints, forceAcceptContactPoints, tolerance, filter, convexListFilter, createPredictiveAgents: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4::quad, hkRotation::col0, hkRotation::col1, hkRotation::col2, hkTransform::rotation, hkTransform::translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the members, used in the views below
// hkVector4_c8a670, hkRotation_c8a670: STANDIN GUESS(low); views of hkVector4 and hkRotation, because hkVector4 in the included hkpCdBody_b3fce0.h has a copy constructor of its own, and here the compiler writes it; that choice and the copy constructor of the transform came out of a search over plain type choices, and the match does not prove them
// hkTransform_c8a670: STANDIN GUESS(low); a view of hkTransform with a copy constructor of its own
// hkMotionState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/hkpMultiSphereAgent_c8eae0.h includes headers whose collision agent has no constructor
// hkSweptTransform: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again for the same reason
// hkMotionState::transform, centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal, sweptTransform, deltaAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objectRadius, linearDamping, angularDamping, timeFactor, maxLinearVelocity, maxAngularVelocity, deactivationClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// shape, child, placement, placed, first, second, third, position, typeA, typeB, types, unk10, a_bodyA, a_bodyB, a_input, a_manager, a_collector, a_lhs, a_rhs: GUESS(low)
// hkpCdBody, hkpShape, hkReferencedObject, hkpCdBodyPairCollector, hkBool: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpCdBody_b3fce0.h"

class hkpCollisionAgent;
class hkpContactMgr;
struct hkpCollisionInput;

// Makes the agent for two bodies.
using CreateAgentFunc_c8a670 = hkpCollisionAgent* (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);

// Knows which agent collides which pair of shape types.
class hkpCollisionDispatcher
{
public:
    // The functions of one kind of agent.
    struct AgentFuncs
    {
        CreateAgentFunc_c8a670 createFunc;           // 00
        void*                  getPenetrationsFunc;  // 08
        void*                  getClosestPointFunc;  // 10
        void*                  linearCastFunc;       // 18
        hkBool                 isFlipped;            // 20
        hkBool                 isPredictive;         // 21
    };
    static_assert(sizeof(AgentFuncs) == 0x28, "AgentFuncs size");

    std::uint8_t unk000[0x2B0];            // 000
    std::uint8_t agent2Types[32][32];      // 2B0
    std::uint8_t agent2TypesPred[32][32];  // 6B0
    AgentFuncs   agent2Func[64];           // AB0
};
static_assert(offsetof(hkpCollisionDispatcher, agent2Types) == 0x2B0, "hkpCollisionDispatcher::agent2Types offset");
static_assert(offsetof(hkpCollisionDispatcher, agent2TypesPred) == 0x6B0, "hkpCollisionDispatcher::agent2TypesPred offset");
static_assert(offsetof(hkpCollisionDispatcher, agent2Func) == 0xAB0, "hkpCollisionDispatcher::agent2Func offset");

// What every collision query needs.
struct hkpCollisionInput
{
    const hkpCollisionDispatcher* dispatcher;                // 00
    hkBool                        weldClosestPoints;         // 08
    hkBool                        forceAcceptContactPoints;  // 09
    float                         tolerance;                 // 0C
    void*                         unk10;                     // 10
    void*                         filter;                    // 18
    void*                         convexListFilter;          // 20
    std::int32_t                  createPredictiveAgents;    // 28
};
static_assert(offsetof(hkpCollisionInput, createPredictiveAgents) == 0x28, "hkpCollisionInput::createPredictiveAgents offset");

// Makes the agent for the shape types of two bodies; the input says which of the two type tables to use.
inline hkpCollisionAgent* CreateAgent_c8a670(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager)
{
    const std::int32_t typeA = a_bodyA.shape->type;
    const std::int32_t typeB = a_bodyB.shape->type;
    const hkpCollisionDispatcher* const dispatcher = a_input.dispatcher;
    const auto& types = a_input.createPredictiveAgents ? dispatcher->agent2TypesPred : dispatcher->agent2Types;
    const CreateAgentFunc_c8a670 createFunc = dispatcher->agent2Func[types[typeA][typeB]].createFunc;
    return createFunc(a_bodyA, a_bodyB, a_input, a_manager);
}

// Works out how two bodies touch; one kind of agent for each pair of shape types.
class hkpCollisionAgent : public hkReferencedObject
{
public:
    // Remembers who makes its contact points.
    explicit hkpCollisionAgent(hkpContactMgr* a_manager) : contactMgr(a_manager) {}

    virtual void getPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector) = 0;

    hkpContactMgr* contactMgr;  // 10
};
static_assert(sizeof(hkpCollisionAgent) == 0x18, "hkpCollisionAgent size");

// Four floats, 16-byte aligned. The compiler writes the copy constructor.
struct hkVector4_c8a670
{
    // Leaves the lanes unset.
    hkVector4_c8a670() {}

    // Copies all four lanes at once.
    hkVector4_c8a670& operator=(const hkVector4_c8a670& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// Three axes, one to a column.
struct hkRotation_c8a670
{
    hkVector4_c8a670 col0;  // 00
    hkVector4_c8a670 col1;  // 10
    hkVector4_c8a670 col2;  // 20
};

// A rotation and a position.
struct hkTransform_c8a670
{
    // Leaves the transform unset.
    hkTransform_c8a670() {}
    // Reads the three columns and the position before it writes any of them.
    hkTransform_c8a670(const hkTransform_c8a670& a_rhs)
    {
        const hkVector4_c8a670 first = a_rhs.rotation.col0;
        const hkVector4_c8a670 second = a_rhs.rotation.col1;
        const hkVector4_c8a670 third = a_rhs.rotation.col2;
        const hkVector4_c8a670 position = a_rhs.translation;
        rotation.col0 = first;
        rotation.col1 = second;
        rotation.col2 = third;
        translation = position;
    }

    void setMul(const hkTransform_c8a670& a_lhs, const hkTransform_c8a670& a_rhs);  // callee at 0xaa43a0

    hkRotation_c8a670 rotation;     // 00
    hkVector4_c8a670  translation;  // 30
};
static_assert(sizeof(hkTransform_c8a670) == 0x40, "hkTransform_c8a670 size");

// Where a moving body is at the start and at the end of a step.
class hkSweptTransform
{
public:
    hkVector4_c8a670 centerOfMass0;      // 00
    hkVector4_c8a670 centerOfMass1;      // 10
    hkVector4_c8a670 rotation0;          // 20; a quaternion
    hkVector4_c8a670 rotation1;          // 30; a quaternion
    hkVector4_c8a670 centerOfMassLocal;  // 40
};

// Where a body is and how it moves.
class hkMotionState
{
public:
    hkTransform_c8a670 transform;           // 00
    hkSweptTransform   sweptTransform;      // 40
    hkVector4_c8a670   deltaAngle;          // 90
    float              objectRadius;        // A0
    std::int16_t       linearDamping;       // A4
    std::int16_t       angularDamping;      // A6
    std::int16_t       timeFactor;          // A8
    std::uint8_t       maxLinearVelocity;   // AA
    std::uint8_t       maxAngularVelocity;  // AB
    std::uint8_t       deactivationClass;   // AC
};
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");

// A shape that places another shape somewhere else.
class hkpTransformShape : public hkpShape
{
public:
    void*              unk20;        // 20; belongs to the container base, which this view leaves out
    const hkpShape*    childShape;   // 28
    std::uint8_t       unk30[0x20];  // 30
    hkTransform_c8a670 transform;    // 50
};
static_assert(offsetof(hkpTransformShape, transform) == 0x50, "hkpTransformShape::transform offset");

// Collides a transform shape by way of an agent for the shape inside it.
class hkpTransformAgent : public hkpCollisionAgent
{
public:
    // Places the inner shape in the world and makes the agent that collides it with the other body.
    // __forceinline: guess, that the class asks for it; the image has this constructor written out in both functions that make the agent.
    __forceinline hkpTransformAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager) :
        hkpCollisionAgent(a_manager)
    {
        const hkpTransformShape* const shape = static_cast<const hkpTransformShape*>(a_bodyA.shape);
        const hkpShape* const          child = shape->childShape;

        hkMotionState placement = *static_cast<const hkMotionState*>(a_bodyA.motion);
        placement.transform.setMul(static_cast<const hkMotionState*>(a_bodyA.motion)->transform, shape->transform);

        hkpCdBody placed;
        placed.motion = &placement;
        placed.parent = &a_bodyA;
        placed.shape = child;
        placed.shapeKey = 0;
        childAgent = CreateAgent_c8a670(placed, a_bodyB, a_input, a_manager);
    }

    void getPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector) override;

    hkpCollisionAgent* childAgent;  // 18
};
static_assert(sizeof(hkpTransformAgent) == 0x20, "the size its creators allocate");

// Runs an agent with its two bodies in the other order; the linear cast is the first of its two layers.
template <class AGENT>
class hkpSymmetricAgentLinearCast : public AGENT
{
public:
    // Gives the agent the bodies in the order it wants.
    // __forceinline: a layer that only passes its arguments on, written out in the image like the constructor it calls.
    __forceinline hkpSymmetricAgentLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager) :
        AGENT(a_bodyB, a_bodyA, a_input, a_manager)
    {}
};

// The same for the agents that also have a linear cast of their own.
template <class AGENT>
class hkpSymmetricAgent : public hkpSymmetricAgentLinearCast<AGENT>
{
public:
    // Hands everything to the base.
    // __forceinline: as above.
    __forceinline hkpSymmetricAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager) :
        hkpSymmetricAgentLinearCast<AGENT>(a_bodyA, a_bodyB, a_input, a_manager)
    {}
};

// Makes the agent that will collide two bodies.
template <class AGENT>
hkpCollisionAgent* createAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager)  // compared: 0xc8a670 and 0xc8a820
{
    return new AGENT(a_bodyA, a_bodyB, a_input, a_manager);
}
