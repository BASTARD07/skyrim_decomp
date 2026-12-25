// Source exposure: mixed (sibling sources; community declarations through the included header; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_7_f2.cpp:210
// NiInterpolator, NiMatrix3: from the included headers, labelled there
// NiBlendAccumTransformInterpolator, NiBlendInterpolator: EXE_RTTI
// AddInterpInfo, pkInterpolator, fWeight, cPriority, fEaseSpinner, NiQuatTransform, HierApply, kAccum, IsTranslateValid, IsRotateValid, IsScaleValid, IsTransformInvalid, AccumArrayItem, ClearValues, m_fLastTime, m_kAccumTransform, m_kAccumulatedTransformValue, m_pkAccumArray, m_bReset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, NiQuaternion, x, y, z, w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, arraySize, interpCount, singleIdx, highPriority, nextHighPriority, interpArray, singleInterp, weightThreshold, singleTime, highWeightSum, nextHighWeightSum, highEaseSpinner, InterpArrayItem: GUESS(low); as in the merged NiBlendInterpolator_f5cba0.h
// translate, rotate, scale: GUESS(low); as in the merged NiQuatTransform_f60100.h
// g_identityRotation20ced98, Invalidate, kInvalid, a_other, g_noIndex1a52960, unk24, unk44, unk71: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: AddInterpInfo, IsTranslateValid, IsRotateValid, IsScaleValid and IsTransformInvalid from the cited sibling
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiMatrix3_ede280.h"

extern const NiMatrix3    g_identityRotation20ced98;  // rva: 0x20ced98
extern const std::uint8_t g_noIndex1a52960;           // rva: 0x1a52960; the index that stands for no entry

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiQuaternion
{
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A position, a rotation and a scale. One number of each part says whether the part is set.
class NiQuatTransform
{
public:
    static constexpr float kInvalid = -FLT_MAX;

    NiQuatTransform HierApply(const NiQuatTransform& kAccum) const;  // callee at 0xf5fe60

    bool IsTranslateValid() const { return kInvalid != translate.x; }
    bool IsRotateValid() const { return kInvalid != rotate.x; }
    bool IsScaleValid() const { return kInvalid != scale; }

    // Tells whether no part is set.
    bool IsTransformInvalid() const { return !IsScaleValid() && !IsRotateValid() && !IsTranslateValid(); }

    // Marks every part as not set.
    void Invalidate()
    {
        translate.x = kInvalid;
        rotate.x = kInvalid;
        scale = kInvalid;
    }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

struct InterpArrayItem;

// Partial view: the virtual functions after the first one added are left out.
class NiBlendInterpolator : public NiInterpolator
{
public:
    // Takes an interpolator into the blend and returns its index.
    virtual std::uint8_t AddInterpInfo(NiInterpolator* pkInterpolator, float fWeight, std::int8_t cPriority, float fEaseSpinner);  // 39, own body at 0xf5c410

    std::uint8_t     flags;              // 18
    std::uint8_t     arraySize;          // 19
    std::uint8_t     interpCount;        // 1A
    std::uint8_t     singleIdx;          // 1B
    std::int8_t      highPriority;       // 1C
    std::int8_t      nextHighPriority;   // 1D
    InterpArrayItem* interpArray;        // 20
    NiInterpolator*  singleInterp;       // 28
    float            weightThreshold;    // 30
    float            singleTime;         // 34
    float            highWeightSum;      // 38
    float            nextHighWeightSum;  // 3C
    float            highEaseSpinner;    // 40
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");

class NiBlendAccumTransformInterpolator : public NiBlendInterpolator
{
public:
    // What one interpolator has moved so far.
    struct AccumArrayItem
    {
        // Forgets the movement.
        void ClearValues()
        {
            m_fLastTime = NiQuatTransform::kInvalid;
            m_kAccumTransform.Invalidate();
            unk24.Invalidate();
            unk44 = g_identityRotation20ced98;
        }

        float           m_fLastTime;        // 00
        NiQuatTransform m_kAccumTransform;  // 04
        NiQuatTransform unk24;              // 24
        NiMatrix3       unk44;              // 44
    };
    static_assert(sizeof(AccumArrayItem) == 0x68, "AccumArrayItem size");

    std::uint8_t AddInterpInfo(NiInterpolator* pkInterpolator, float fWeight, std::int8_t cPriority, float fEaseSpinner) override;  // 39, compared: 0xf6b230

    NiQuatTransform m_kAccumulatedTransformValue;  // 48
    AccumArrayItem* m_pkAccumArray;                // 68
    bool            m_bReset;                      // 70
    std::uint8_t    unk71[7];                      // 71
};
static_assert(sizeof(NiBlendAccumTransformInterpolator) == 0x78, "NiBlendAccumTransformInterpolator size");
