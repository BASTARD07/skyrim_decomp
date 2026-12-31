// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations, 2013 map names, Fallout 4 PDB names and sibling names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the CloneConstraintData functions of the other constraint settings (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBallSocketChainCinfo, hkpBallSocketChainData: EXE_RTTI
// PivotPair, a_other, pivotInA, pivotInB, pivots, unk18, tau, damping, cfm, maxErrorDistance: GUESS(low); the last four as in hkpBallSocketChainData_b76830.h
// SetArraySize, CopyItems, CopyArray, ScalePivot, a_pivot, a_scale, a_array, a_size, a_to, a_from, a_count: GUESS(low)
#pragma once

#include "hkArrayUtil.h"
#include "hkConstraintChainCinfo_10ecb90.h"

// Sets the count, after making room when needed.
template <class T>
inline void SetArraySize(hkArray<T>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_size < doubled ? doubled : a_size, sizeof(T));
    }
    a_array._size = a_size;
}

// Copies elements to other places.
template <class T>
inline void CopyItems(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        a_to[i] = a_from[i];
    }
}

// Gives one array the elements of another.
template <class T>
inline void CopyArray(hkArray<T>& a_to, const hkArray<T>& a_from)
{
    SetArraySize(a_to, a_from._size);
    CopyItems(a_to._data, a_from._data, a_from._size);
}

// Moves a pivot with the scale of the object.
inline void ScalePivot(__m128& a_pivot, float a_scale)
{
    a_pivot = _mm_mul_ps(a_pivot, _mm_set1_ps(a_scale));  // Havok vectors are four-float SSE values
}

// A chain of ball and socket joints.
class hkpBallSocketChainData : public hkpConstraintData
{
public:
    // Where one joint sits in each of its two bodies.
    struct PivotPair
    {
        PivotPair& operator=(const PivotPair& a_other)
        {
            pivotInA = a_other.pivotInA;
            pivotInB = a_other.pivotInB;
            return *this;
        }

        __m128 pivotInA;  // 00
        __m128 pivotInB;  // 10
    };

    hkpBallSocketChainData();  // callee at 0xb76830

    std::uint8_t       unk18[0x18];       // 18
    hkArray<PivotPair> pivots;            // 30
    float              tau;               // 40
    float              damping;           // 44
    float              cfm;               // 48
    float              maxErrorDistance;  // 4C
};
static_assert(sizeof(hkpBallSocketChainData) == 0x50, "the allocation size the function requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkBallSocketChainCinfo : hkConstraintChainCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
