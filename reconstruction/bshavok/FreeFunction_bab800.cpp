// Source exposure: mixed (the pinned image listing; sibling-build symbol names; CrashLogger PDB names and CommonLibSSE-NG declarations through hkMotionState_b4f6a0.h and hkpCdBody_b3fce0.h; locations in the FNV, FO3 and FO4 siblings named there, not opened; bshavok/ConvexHullView_10f3d30.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; GetW follows bshavok/ConvexHullView_10f3d30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbab800 AppendToPoweredChain
// Adapted bodies: GetW, from the merged bshavok/ConvexHullView_10f3d30.h
// SetCross, GetW, SetW, Scaled, Dot4, SetTurn, real, a_rhs, a_result, a_vector, a_value, a_factor, a_left, a_right, a_from, a_to, forward, backward, spread, result, product, pairs, turn: GUESS(low)
// hkSimdReal: GUESS(low) STANDIN; as in the merged bshavok/ConvexHullView_10f3d30.h, whose type leaves the copying to the compiler, which does not give this function
// data, previous, next, link: GUESS(low)
#include "FreeFunction_bab800.h"

// The cross product of the first three lanes, from the lanes in the orders yzx (0xC9) and zxy (0xD2).
inline void SetCross(hkVector4& a_result, const hkVector4& a_left, const hkVector4& a_right)
{
    const __m128 forward = _mm_mul_ps(_mm_shuffle_ps(a_left.quad, a_left.quad, 0xC9), _mm_shuffle_ps(a_right.quad, a_right.quad, 0xD2));   // yzx times zxy
    const __m128 backward = _mm_mul_ps(_mm_shuffle_ps(a_left.quad, a_left.quad, 0xD2), _mm_shuffle_ps(a_right.quad, a_right.quad, 0xC9));  // zxy times yzx
    a_result.quad = _mm_sub_ps(forward, backward);                                                                                         // subtracts all lanes at once
}

// A number of the library's vector unit; only the first lane counts, so whoever needs it in another lane has to spread it.
struct hkSimdReal
{
    hkSimdReal() {}
    hkSimdReal(const hkSimdReal& a_rhs) : real(a_rhs.real) {}

    __m128 real;  // 00
};

// The last lane of a vector, as a number.
inline hkSimdReal GetW(const hkVector4& a_vector)
{
    hkSimdReal result;
    result.real = _mm_shuffle_ps(a_vector.quad, a_vector.quad, 0xFF);  // brings the last lane to the first
    return result;
}

// Puts a number into the last lane of a vector.
inline void SetW(hkVector4& a_vector, const hkSimdReal& a_value)
{
    const __m128 spread = _mm_shuffle_ps(a_value.real, a_value.real, 0x00);                     // the number in every lane, so also in the last
    a_vector.quad = _mm_shuffle_ps(a_vector.quad, _mm_unpackhi_ps(a_vector.quad, spread), 0xC4);  // x, y and z with the number behind them
}

// The vector times a number.
inline hkVector4 Scaled(const hkVector4& a_vector, hkSimdReal a_factor)
{
    a_factor.real = _mm_shuffle_ps(a_factor.real, a_factor.real, 0x00);  // the number in every lane
    hkVector4 result = a_vector;
    result.quad = _mm_mul_ps(result.quad, a_factor.real);  // multiplies all lanes at once
    return result;
}

// The dot product of all four lanes, as a number.
inline hkSimdReal Dot4(const hkVector4& a_left, const hkVector4& a_right)
{
    const __m128 product = _mm_mul_ps(a_left.quad, a_right.quad);                      // multiplies all lanes at once
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(product, product, 0x4E), product);  // the upper half added to the lower half
    hkSimdReal   result;
    result.real = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);  // and the second lane to the first
    return result;
}

// The turn that leads from one orientation to another: the second times the inverse of the first.
inline void SetTurn(hkVector4& a_result, const hkVector4& a_from, const hkVector4& a_to)
{
    hkVector4 turn;
    SetCross(turn, a_from, a_to);
    turn.quad = _mm_sub_ps(turn.quad, Scaled(a_from, GetW(a_to)).quad);  // subtracts all lanes at once
    turn.quad = _mm_add_ps(turn.quad, Scaled(a_to, GetW(a_from)).quad);  // adds all lanes at once
    SetW(turn, Dot4(a_from, a_to));
    a_result = turn;
}

// Hangs a body on the last one of a chain, at a point of the world and with their present turn to each other.
void AppendToPoweredChain(hkpConstraintChainInstance* a_chain, hkpRigidBody* a_entity, const hkVector4& a_pivotInWorld, hkReferencedObject* a_xMotor, hkReferencedObject* a_yMotor, hkReferencedObject* a_zMotor)
{
    hkpPoweredChainData* data = a_chain->data;
    const hkpRigidBody*  previous = GetRigidBody(&a_chain->entities._data[a_chain->entities._size - 1]->collidable);
    const hkpRigidBody*  next = GetRigidBody(&a_entity->collidable);

    hkpPoweredChainData::Link link;
    SetTransformedInversePosition(link.pivotInA, previous->GetTransform(), a_pivotInWorld);
    SetTransformedInversePosition(link.pivotInB, next->GetTransform(), a_pivotInWorld);
    SetTurn(link.rotation, previous->GetRotation(), next->GetRotation());
    link.motors[0] = a_xMotor;
    link.motors[1] = a_yMotor;
    link.motors[2] = a_zMotor;
    data->AddLink(link.pivotInA, link.pivotInB, link.rotation, link.motors[0], link.motors[1], link.motors[2]);
    a_chain->addEntity(a_entity);
}
