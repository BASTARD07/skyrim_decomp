// Source exposure: mixed (the pinned image listing; a sibling body and the names of its helpers; community declarations and CrashLogger PDB names through FreeFunction_b84620.h and bshavok/SolverAccumulator_c16d70.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-od-ob1-noeh-reconstruction.json
// 0xb84620 BuildAccumulators_b84620
// CI hash: 0xb84620 ?BuildAccumulators_b84620@@YAPEAUSolverAccumulator@@AEBVhkStepInfo@@PEBQEAVhkpMotion@@HHPEAU1@@Z
// 0xb85200 hkRigidMotionUtilApplyForcesAndBuildAccumulators
// CI hash: 0xb85200 ?hkRigidMotionUtilApplyForcesAndBuildAccumulators@@YAPEAUSolverAccumulator@@AEBVhkStepInfo@@PEBQEAVhkpMotion@@HHPEAU1@@Z
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a00000_o2.cpp:5464 resembles AddByteOffset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: hkRigidMotionUtilApplyForcesAndBuildAccumulators, BuildAccumulators_b84620 and the helpers they share after hkRigidMotionUtilApplyForcesAndBuildAccumulators, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/motion/util/hkprigidmotionutil_rtm_variant.cpp:104 (CC0-1.0)
// the bodies of BuildAccumulators_b84620, of hkRigidMotionUtilApplyForcesAndBuildAccumulators and of the helpers they share: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AddByteOffset, Broadcast, Scale, Interpolate, WriteCenterOfMass, Transpose, WriteInverseRotation, WriteRotated, WriteNoRotation, WriteFixed, WriteKeyframed: GUESS(low)
// a_base, a_offset, a_value, a_velocity, a_factor, a_out, a_from, a_to, a_share, a_accumulator, a_state, a_x, a_y, a_z, a_rotation, a_axes, a_vector, a_motion, sphere: GUESS(low)
#include "FreeFunction_b84620.h"

namespace
{
// Goes a number of bytes on from a pointer.
template <class T>
inline T* AddByteOffset(T* a_base, int a_offset)
{
    // RULE-EXCEPTION: R19, the offset is only known at run time, from the caller, so the step is taken on the address.
    return reinterpret_cast<T*>(reinterpret_cast<std::intptr_t>(a_base) + a_offset);
}

// Repeats a number in all four lanes.
inline __m128 Broadcast(const float& a_value)
{
    return _mm_set1_ps(a_value);  // the same number four times
}

// Multiplies a velocity by a number that stands in all four lanes.
inline void Scale(SolverVector& a_velocity, const __m128& a_factor)
{
    a_velocity.quad = _mm_mul_ps(a_factor, a_velocity.quad);  // four lanes at once
}

// The point between two others: the first one at a share of zero, the second one at one.
// forced inline: hot path: runs in every physics step for each body that is neither fixed nor keyframed
__forceinline void Interpolate(SolverVector& a_out, const SolverVector& a_from, const SolverVector& a_to, const __m128& a_share)
{
    const __m128 to = _mm_shuffle_ps(a_share, a_share, _MM_SHUFFLE(0, 0, 0, 0));             // lane 0 in all lanes
    const __m128 from = _mm_sub_ps(g_one183dd50, to);                                      // four lanes at once
    a_out.quad = _mm_add_ps(_mm_mul_ps(from, a_from.quad), _mm_mul_ps(to, a_to.quad));    // four lanes at once
}

// Gives the accumulator the centre of mass at the start of the step.
// forced inline: hot path: runs in every physics step for each body that is neither fixed nor keyframed
__forceinline void WriteCenterOfMass(SolverAccumulator* a_accumulator, const hkMotionState& a_state, const hkStepInfo& a_info)
{
    SolverVector center;
    Interpolate(center, a_state.GetSweptTransform().centerOfMass0, a_state.GetSweptTransform().centerOfMass1,
        Broadcast(a_state.GetSweptTransform().GetInterpolationValue(a_info.startTime)));
    a_accumulator->SetCenterOfMass(center);
}

// Turns three columns into three rows; the fourth lanes are left with other numbers.
// forced inline: hot path: runs in every physics step for each body with the inertia of a box
__forceinline void Transpose(SolverVector& a_x, SolverVector& a_y, SolverVector& a_z)
{
    const __m128 low = _mm_unpacklo_ps(a_x.GetQuad(), a_y.GetQuad());  // x and y of the first two columns in turn
    // z of the first two columns, then z and w of the third
    const __m128 high = _mm_shuffle_ps(_mm_unpackhi_ps(a_x.GetQuad(), a_y.GetQuad()), a_z.GetQuad(), _MM_SHUFFLE(3, 2, 1, 0));
    a_x.quad = _mm_movelh_ps(low, a_z.GetQuad());  // the x of all three
    a_y.quad = _mm_shuffle_ps(_mm_movehl_ps(a_x.GetQuad(), low), a_z.GetQuad(), _MM_SHUFFLE(3, 1, 1, 0));  // the y of all three
    a_z.quad = high;
}

// Gives the accumulator the rotation from the world to the body, the opposite of the body's own.
// forced inline: hot path: runs in every physics step for each body with the inertia of a box
__forceinline void WriteInverseRotation(SolverAccumulator* a_accumulator, const RotationAxes& a_rotation)
{
    SolverVector x = a_rotation.columnX;
    SolverVector y = a_rotation.columnY;
    SolverVector z = a_rotation.columnZ;
    Transpose(x, y, z);

    RotationAxes inverse;
    inverse.columnX.quad = x.quad;
    inverse.columnY.quad = y.quad;
    inverse.columnZ.quad = z.quad;
    a_accumulator->SetRotation(inverse);
}

// Turns a vector: the sum of the three columns, each times one component.
// forced inline: hot path: runs in every physics step for each body with the inertia of a box
__forceinline void WriteRotated(SolverVector& a_out, const RotationAxes& a_axes, const SolverVector& a_vector)
{
    const __m128 x = _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(0, 0, 0, 0));  // x in every lane
    const __m128 alongX = _mm_mul_ps(a_axes.GetColumn(0).quad, x);                          // four lanes at once
    const __m128 y = _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(1, 1, 1, 1));  // y in every lane
    const __m128 alongY = _mm_mul_ps(a_axes.GetColumn(1).quad, y);                          // four lanes at once
    const __m128 z = _mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(2, 2, 2, 2));  // z in every lane
    const __m128 alongZ = _mm_mul_ps(a_axes.GetColumn(2).quad, z);                          // four lanes at once
    a_out.quad = _mm_add_ps(_mm_add_ps(alongX, alongY), alongZ);                             // four lanes at once
}

// Gives the accumulator the axes of the world.
// forced inline: hot path: runs in every physics step for each body but those with the inertia of a box
__forceinline void WriteNoRotation(SolverAccumulator* a_accumulator)
{
    GetUnitX().Store(&a_accumulator->axes.columnX);
    GetUnitY().Store(&a_accumulator->axes.columnY);
    GetUnitZ().Store(&a_accumulator->axes.columnZ);
}

// A body that never moves: no velocity, no weight.
// forced inline: hot path: runs in every physics step for each fixed body
__forceinline void WriteFixed(SolverAccumulator* a_accumulator)
{
    StoreContext(&a_accumulator->context, 0);
    a_accumulator->type = kKeyframed;
    a_accumulator->gravityFactor = 0.0f;
    a_accumulator->weight.SetZero();
    a_accumulator->linearVelocity.SetZero();
    a_accumulator->angularVelocity.SetZero();
    a_accumulator->centerOfMass.SetZero();
    WriteNoRotation(a_accumulator);
}

// A body that keeps its velocity whatever it meets.
// forced inline: hot path: runs in every physics step for each keyframed body
__forceinline void WriteKeyframed(SolverAccumulator* a_accumulator, const hkpMotion* a_motion)
{
    a_accumulator->type = kKeyframed;
    StoreContext(&a_accumulator->context, 0);
    a_accumulator->weight.SetZero();
    a_accumulator->SetCenterOfMass(a_motion->GetCenterOfMassInWorld());
    a_motion->angularVelocity.Store(&a_accumulator->angularVelocity);
    a_motion->linearVelocity.Store(&a_accumulator->linearVelocity);
    WriteNoRotation(a_accumulator);
    a_accumulator->gravityFactor = a_motion->gravityFactor;
}
}

// Fills one accumulator for each motion and returns the place behind the last one. Only spheres and characters are slowed
// down by the damping here, and only in the accumulator.
SolverAccumulator* BuildAccumulators_b84620(const hkStepInfo& a_info, hkpMotion* const* a_motions, int a_numMotions, int a_motionOffset,
    SolverAccumulator* a_accumulatorsOut)
{
    for (int i = a_numMotions - 1; i >= 0; a_motions++, a_accumulatorsOut++, i--)
    {
        hkpMotion* motion = AddByteOffset(a_motions[0], a_motionOffset);
        switch (motion->type)
        {
        case kMotionInvalid:
        case kMotionBoxInertia:
        case kMotionThinBoxInertia:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            accumulator->type = kMoving;
            StoreContext(&accumulator->context, 0);
            WriteInverseRotation(accumulator, motion->GetTransform().GetRotation());
            const hkpBoxMotion* box = static_cast<const hkpBoxMotion*>(motion);
            box->inertiaAndMassInv.Store(&accumulator->weight);
            motion->linearVelocity.Store(&accumulator->linearVelocity);
            WriteCenterOfMass(accumulator, motion->motionState, a_info);
            motion->angularVelocity.Store(&accumulator->angularVelocity);
            accumulator->deactivationClass = motion->GetDeactivationClass();
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }

        case kMotionCharacter:
            a_accumulatorsOut->type = kWeightless;
            goto sphere;  // the rest is the same

        case kMotionSphereInertia:
            a_accumulatorsOut->type = kMoving;
        sphere:
        {
            StoreContext(&a_accumulatorsOut->context, 0);
            const float one = 1.0f;
            const float deltaTime = a_info.deltaTime;
            SolverAccumulator* accumulator = a_accumulatorsOut;
            motion->inertiaAndMassInv.Store(&accumulator->weight);
            WriteCenterOfMass(accumulator, motion->motionState, a_info);
            motion->angularVelocity.Store(&accumulator->angularVelocity);
            Scale(accumulator->angularVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.angularDamping)));
            motion->linearVelocity.Store(&accumulator->linearVelocity);
            Scale(accumulator->linearVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.linearDamping)));
            WriteNoRotation(accumulator);
            accumulator->deactivationClass = motion->GetDeactivationClass();
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }

        case kMotionFixed:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            WriteFixed(accumulator);
            break;
        }

        case kMotionKeyframed:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            WriteKeyframed(accumulator, motion);
            break;
        }
        }
    }
    return a_accumulatorsOut;
}

// Slows each motion down by its damping, then fills one accumulator for each and returns the place behind the last one.
SolverAccumulator* hkRigidMotionUtilApplyForcesAndBuildAccumulators(const hkStepInfo& a_info, hkpMotion* const* a_motions, int a_numMotions,
    int a_motionOffset, SolverAccumulator* a_accumulatorsOut)
{
    for (int i = a_numMotions - 1; i >= 0; a_motions++, a_accumulatorsOut++, i--)
    {
        hkpMotion* motion = AddByteOffset(a_motions[0], a_motionOffset);
        switch (motion->type)
        {
        case kMotionInvalid:
        case kMotionBoxInertia:
        case kMotionThinBoxInertia:
        {
            const float one = 1.0f;
            const float deltaTime = a_info.deltaTime;
            Scale(motion->linearVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.linearDamping)));
            Scale(motion->angularVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.angularDamping)));
            SolverAccumulator* accumulator = a_accumulatorsOut;
            accumulator->type = kMoving;
            StoreContext(&accumulator->context, 0);
            WriteInverseRotation(accumulator, motion->GetTransform().GetRotation());
            const hkpBoxMotion* box = static_cast<const hkpBoxMotion*>(motion);
            box->inertiaAndMassInv.Store(&accumulator->weight);
            motion->linearVelocity.Store(&accumulator->linearVelocity);
            WriteCenterOfMass(accumulator, motion->motionState, a_info);
            WriteRotated(accumulator->angularVelocity, accumulator->GetRotation(), motion->angularVelocity);
            accumulator->deactivationClass = motion->GetDeactivationClass();
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }

        case kMotionCharacter:
            a_accumulatorsOut->type = kWeightless;
            goto sphere;  // the rest is the same

        case kMotionSphereInertia:
            a_accumulatorsOut->type = kMoving;
        sphere:
        {
            StoreContext(&a_accumulatorsOut->context, 0);
            const float one = 1.0f;
            const float deltaTime = a_info.deltaTime;
            Scale(motion->linearVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.linearDamping)));
            Scale(motion->angularVelocity, Broadcast(Maximum(0.0f, one - deltaTime * motion->motionState.angularDamping)));
            SolverAccumulator* accumulator = a_accumulatorsOut;
            motion->inertiaAndMassInv.Store(&accumulator->weight);
            WriteCenterOfMass(accumulator, motion->motionState, a_info);
            motion->angularVelocity.Store(&accumulator->angularVelocity);
            motion->linearVelocity.Store(&accumulator->linearVelocity);
            WriteNoRotation(accumulator);
            accumulator->deactivationClass = motion->GetDeactivationClass();
            accumulator->gravityFactor = motion->gravityFactor;
            break;
        }

        case kMotionFixed:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            WriteFixed(accumulator);
            break;
        }

        case kMotionKeyframed:
        {
            SolverAccumulator* accumulator = a_accumulatorsOut;
            WriteKeyframed(accumulator, motion);
            break;
        }
        }
    }
    return a_accumulatorsOut;
}
