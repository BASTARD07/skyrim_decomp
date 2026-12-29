// Source exposure: mixed (the pinned image listing; a sibling body and the names of its helpers; community declarations; CrashLogger PDB names and more through bshavok/SolverAccumulator_c16d70.h and bshavok/hkbNode.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0); the rest is written from the pinned image listing; the class layouts follow the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a00000_o2.cpp:5464 resembles AddByteOffset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: hkRigidMotionUtilApplyForcesAndBuildAccumulators, BuildAccumulators_b84620 and hkSweptTransform::GetInterpolationValue after hkRigidMotionUtilApplyForcesAndBuildAccumulators, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/motion/util/hkprigidmotionutil_rtm_variant.cpp:104 (CC0-1.0)
// hkRigidMotionUtilApplyForcesAndBuildAccumulators, a_info, a_motions, a_numMotions, a_motionOffset, a_accumulatorsOut: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name and parameters of the function at src/havok/physics/dynamics/motion/util/hkprigidmotionutil_rtm_variant.cpp:104
// GetInterpolationValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name declared in include/hkSweptTransform.h:19, the body stands expanded in the function above
// the bodies of BuildAccumulators_b84620, of hkRigidMotionUtilApplyForcesAndBuildAccumulators and of hkSweptTransform::GetInterpolationValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BuildAccumulators_b84620: GUESS(low); the same work without slowing the bodies down first, except for spheres and characters
// hkpMotion, hkpBoxMotion, hkMotionState, hkSweptTransform, hkTransform, hkStepInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the motions share one vector class with the accumulators here
// type, deactivationIntegrateCounter, deactivationNumInactiveFrames, motionState, inertiaAndMassInv, linearVelocity, angularVelocity, deactivationRefPosition, deactivationRefOrientation, savedMotion, savedQualityTypeIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// transform, sweptTransform, deltaAngle, objectRadius, linearDamping, angularDamping, timeFactor, maxLinearVelocity, maxAngularVelocity, deactivationClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal, rotation, translation, startTime, endTime, deltaTime, invDeltaTime, a_impulse, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MotionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the enumeration of hkpMotion, here outside the class
// kMotionInvalid, kMotionDynamic, kMotionSphereInertia, kMotionBoxInertia, kMotionKeyframed, kMotionFixed, kMotionThinBoxInertia, kMotionCharacter: GUESS(low); the enumerators of that enumeration under longer names
// hkHalf, gravityFactor: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkpMotion.h
// StepReal, StoredMotionType, storage, value, Get, a_time, a_context, a_value, a_left, a_right: GUESS(low)
// GetSweptTransform, GetTransform, GetRotation, GetCenterOfMassInWorld, GetDeactivationClass, GetUnitX, GetUnitY, GetUnitZ, Maximum, StoreContext: GUESS(low)
// accumulator, alongX, alongY, alongZ, box, center, deltaTime of the two functions, from, high, i, inverse, low, motion, one, share, to, x, y, z: GUESS(low); local names
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21: GUESS(low); placeholders by slot number, as in bshavok/hkpMotion.h; the entries before belong to hkReferencedObject
// g_one183dd50: GUESS(low); a constant in the image, named by address
// hkReferencedObject: from bshavok/hkbNode.h, labelled there
// SolverAccumulator, SolverVector, RotationAxes, StoredAccumulatorType, GetColumn, GetLane, GetQuad, SetCenterOfMass, SetRotation, SetZero, Store, axes, centerOfMass, columnX, columnY, columnZ, context, weight, quad, kMoving, kKeyframed, kWeightless: from bshavok/SolverAccumulator_c16d70.h, labelled there
// One vector class serves the accumulators and the motions, because vectors are copied from one to the other.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/SolverAccumulator_c16d70.h"
#include "bshavok/hkbNode.h"

extern const __m128 g_one183dd50;  // data at 0x183dd50, one in every lane

const SolverVector& GetUnitX();  // callee at 0xb86ac0
const SolverVector& GetUnitY();  // callee at 0xb86ad0
const SolverVector& GetUnitZ();  // callee at 0xb86ae0

float Maximum(float a_left, float a_right);  // callee at 0xb86af0

void StoreContext(std::uint8_t* a_context, std::uint8_t a_value);  // callee at 0xb86b00

// One number of the step.
class StepReal
{
public:
    // Reads the number.
    float Get() const { return storage; }

    // Reads the number where one is expected.
    operator float() const { return Get(); }

    float storage;  // 00
};

// The time span of a physics step.
class hkStepInfo
{
public:
    StepReal startTime;     // 00
    StepReal endTime;       // 04
    StepReal deltaTime;     // 08
    StepReal invDeltaTime;  // 0C
};
static_assert(sizeof(hkStepInfo) == 0x10, "hkStepInfo size");

// A float kept in two bytes.
class hkHalf
{
public:
    // Gives the float back.
    operator float() const;  // callee at 0xb86b30

    std::int16_t value;  // 00
};
static_assert(sizeof(hkHalf) == 0x2, "hkHalf size");

// A rotation and a position.
class hkTransform
{
public:
    // The rotation without the position.
    const RotationAxes& GetRotation() const { return rotation; }

    RotationAxes rotation;     // 00
    SolverVector translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// The centre of mass and the orientation of a body at the start and at the end of a step.
class hkSweptTransform
{
public:
    // The share of the step that has passed at the given time.
    // forced inline: hot path: runs in every physics step for each body that is neither fixed nor keyframed
    __forceinline float GetInterpolationValue(float a_time) const
    {
        const float share = (a_time - centerOfMass0.GetLane(3)) * centerOfMass1.GetLane(3);
        return share;
    }

    SolverVector centerOfMass0;      // 00, the fourth lane holds the time of the start
    SolverVector centerOfMass1;      // 10, the fourth lane holds one divided by the length of the step
    SolverVector rotation0;          // 20
    SolverVector rotation1;          // 30
    SolverVector centerOfMassLocal;  // 40
};
static_assert(sizeof(hkSweptTransform) == 0x50, "hkSweptTransform size");

// Where a body is and how fast it may move.
class hkMotionState
{
public:
    const hkSweptTransform& GetSweptTransform() const;  // callee at 0xb86b90

    hkTransform      transform;           // 00
    hkSweptTransform sweptTransform;      // 40
    SolverVector     deltaAngle;          // 90
    float            objectRadius;        // A0
    hkHalf           linearDamping;       // A4
    hkHalf           angularDamping;      // A6
    hkHalf           timeFactor;          // A8
    std::uint8_t     maxLinearVelocity;   // AA, packed
    std::uint8_t     maxAngularVelocity;  // AB, packed
    std::uint8_t     deactivationClass;   // AC
};
static_assert(offsetof(hkMotionState, linearDamping) == 0xA4, "linearDamping offset");
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");

enum MotionType
{
    kMotionInvalid,
    kMotionDynamic,
    kMotionSphereInertia,
    kMotionBoxInertia,
    kMotionKeyframed,
    kMotionFixed,
    kMotionThinBoxInertia,
    kMotionCharacter
};

// The type as the motion stores it, in one byte.
class StoredMotionType
{
public:
    // Reads the byte as one of the types.
    operator MotionType() const;  // callee at 0xb86b20

    std::uint8_t storage;  // 00
};

// How a body moves.
class hkpMotion : public hkReferencedObject
{
public:
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20(const __m128* a_impulse, void* a_point);
    virtual void Slot21(const __m128* a_impulse);

    const SolverVector& GetCenterOfMassInWorld() const;  // callee at 0xb86b60
    std::uint32_t       GetDeactivationClass() const;    // callee at 0xb86b80
    const hkTransform&  GetTransform() const;            // callee at 0xb86ba0

    StoredMotionType type;                              // 010
    std::uint8_t     deactivationIntegrateCounter;      // 011
    std::uint16_t    deactivationNumInactiveFrames[2];  // 012
    hkMotionState    motionState;                       // 020
    SolverVector     inertiaAndMassInv;                 // 0D0, one divided by the inertia in x, y and z and by the mass in w
    SolverVector     linearVelocity;                    // 0E0
    SolverVector     angularVelocity;                   // 0F0
    SolverVector     deactivationRefPosition[2];        // 100
    std::uint32_t    deactivationRefOrientation[2];     // 120
    hkpMotion*       savedMotion;                       // 128
    std::uint16_t    savedQualityTypeIndex;             // 130
    hkHalf           gravityFactor;                     // 132
};
static_assert(offsetof(hkpMotion, motionState) == 0x20, "motionState offset");
static_assert(offsetof(hkpMotion, inertiaAndMassInv) == 0xD0, "inertiaAndMassInv offset");
static_assert(offsetof(hkpMotion, gravityFactor) == 0x132, "gravityFactor offset");
static_assert(sizeof(hkpMotion) == 0x140, "hkpMotion size");

// The motion of a body whose inertia differs from axis to axis.
class hkpBoxMotion : public hkpMotion
{
};

// Fills one accumulator for each motion and returns the place behind the last one. An entry of a_motions leads to a motion:
// the motion stands a_motionOffset bytes behind the place that the entry points to, at that place itself when the offset is zero.
SolverAccumulator* BuildAccumulators_b84620(const hkStepInfo& a_info, hkpMotion* const* a_motions, int a_numMotions, int a_motionOffset,
    SolverAccumulator* a_accumulatorsOut);  // compared: 0xb84620

// The same, after the damping has slowed the motions down; the angular velocity of a box motion is turned to the axes of
// its body.
SolverAccumulator* hkRigidMotionUtilApplyForcesAndBuildAccumulators(const hkStepInfo& a_info, hkpMotion* const* a_motions, int a_numMotions,
    int a_motionOffset, SolverAccumulator* a_accumulatorsOut);  // compared: 0xb85200
