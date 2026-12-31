// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations, 2013 map names, Fallout 4 PDB names and sibling names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the CloneConstraintData functions of the other constraint settings (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5af0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkBallSocketChainCinfo, hkpBallSocketChainData: EXE_RTTI
// PivotPair, a_other, pivotInA, pivotInB, pivots: GUESS(low)
// hkpBridgeConstraintAtom: CRASHLOGGER_PDB(59818@2026.10.24)
// type, unk08, unk10, bridgeAtom, tau, damping, cfm, maxErrorDistance: GUESS(low); as in hkpBallSocketChainData_b76830.h
// ScalePivot, a_pivot, a_scale: GUESS(low)
// Bases left out: hkpBallSocketChainData (hkpConstraintChainData)
#pragma once

#include "ContainerArray.h"
#include "hkConstraintChainCinfo_10ecb90.h"

// Moves a pivot with the scale of the object. Unlike Scale in hkConstraintCinfo.h it takes the factor as a plain float.
inline void ScalePivot(__m128& a_pivot, float a_scale)
{
    a_pivot = _mm_mul_ps(a_pivot, _mm_set1_ps(a_scale));  // Havok vectors are four-float SSE values
}

// The solver item that leads back to the constraint data that owns it.
struct hkpBridgeConstraintAtom
{
    std::uint16_t      type;   // 00
    std::uint64_t      unk08;  // 08
    hkpConstraintData* unk10;  // 10
};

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

    hkpBridgeConstraintAtom   bridgeAtom;        // 18
    ContainerArray<PivotPair> pivots;            // 30
    float                     tau;               // 40
    float                     damping;           // 44
    float                     cfm;               // 48
    float                     maxErrorDistance;  // 4C
};
static_assert(sizeof(hkpBallSocketChainData) == 0x50, "the allocation size the function requests");

// The class also overrides slots 02, 03 and 04; they are left out here.
struct hkBallSocketChainCinfo : hkConstraintChainCinfo
{
    void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
};
