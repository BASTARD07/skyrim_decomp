// Source exposure: mixed (names and the body from the sibling decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing; unmapped/support/NiBlendTransformInterpolator_f68010.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiBlendTransformInterpolator::BlendValues.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf68010 NiBlendTransformInterpolator::BlendValues
// CI hash: 0xf68010 ?BlendValues@NiBlendTransformInterpolator@@QEAA_NMPEAUNiObjectNET_f6d4c0@@AEAVNiQuatTransform@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_4_f2_mnipoint3ops.cpp
// Adapted bodies: NiBlendTransformInterpolator::BlendValues, from src/f4staging/f4blk_141c20000_4_f2_mnipoint3ops.cpp (0x141c24a40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiBlendTransformInterpolator_f68010.h"

// Mixes the transforms of the weighted child interpolators. Position and scale are divided by the weight of the children that
// supplied them, the rotation is brought to length 1. Returns false when no part of the result is set.
bool NiBlendTransformInterpolator::BlendValues(float fTime, NiObjectNET_f6d4c0* pkInterpTarget, NiQuatTransform& kValue)
{
    float translateWeight = 1.0f;
    float scaleWeight = 1.0f;
    NiPoint3 finalTranslate = g_zeroPoint331c458;
    NiQuaternion finalRotate = niQuatDefault;
    float finalScale = 0.0f;
    bool translateChanged = false;
    bool rotateChanged = false;
    bool scaleChanged = false;
    bool firstRotation = true;
    for (std::uint8_t index = 0; index < m_ucArraySize; index++) {
        InterpArrayItem& item = m_pkInterpArray[index];
        if (item.m_spInterpolator && item.m_fNormalizedWeight > 0.0f) {
            float updateTime = fTime;
            if (GetManagerControlled()) {
                updateTime = item.m_fUpdateTime;
            }
            if (updateTime == g_blendInvalidTime) {
                translateWeight -= item.m_fNormalizedWeight;
                scaleWeight -= item.m_fNormalizedWeight;
                continue;
            }
            NiQuatTransform kTransform(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380);
            if (item.m_spInterpolator->Update(updateTime, pkInterpTarget, kTransform)) {
                if (IsTranslateValid(kTransform)) {
                    finalTranslate += kTransform.translate * item.m_fNormalizedWeight;
                    translateChanged = true;
                } else {
                    translateWeight -= item.m_fNormalizedWeight;
                }
                if (IsRotateValid(kTransform)) {
                    NiQuaternion kRotValue = kTransform.rotate;
                    // guess: the called function gives back the negated rotation, so that the parts add up the shorter way
                    // round; the f4_decomp body has a minus sign here.
                    if (!firstRotation) {
                        if (Dot(finalRotate, kRotValue) < 0.0f) {
                            NiQuaternion negated;
                            kRotValue = *Functionef8b10(&kRotValue, &negated);
                        }
                    } else {
                        firstRotation = false;
                    }
                    kRotValue *= item.m_fNormalizedWeight;
                    finalRotate += kRotValue;
                    rotateChanged = true;
                }
                if (IsScaleValid(kTransform)) {
                    finalScale += GetScale(kTransform) * item.m_fNormalizedWeight;
                    scaleChanged = true;
                } else {
                    scaleWeight -= item.m_fNormalizedWeight;
                }
            } else {
                translateWeight -= item.m_fNormalizedWeight;
                scaleWeight -= item.m_fNormalizedWeight;
            }
        }
    }
    MakeInvalid(kValue);
    if (translateChanged || rotateChanged || scaleChanged) {
        // A part whose weights cancel out stays unset.
        if (fabsf(translateWeight) <= 0.0001f) {
            translateChanged = false;
        }
        // NOTE: original tests the weight of the scale with its sign, unlike that of the translation; f4_decomp has the same line.
        if (scaleWeight < 0.0001) {
            scaleChanged = false;
        }
        if (translateChanged) {
            finalTranslate *= 1.0f / translateWeight;
            kValue.translate = finalTranslate;
        }
        if (rotateChanged) {
            Normalize(finalRotate);
            kValue.rotate = finalRotate;
        }
        if (scaleChanged) {
            SetScale(kValue, finalScale / scaleWeight);
        }
    }
    if (IsTransformInvalid(kValue)) {
        return false;
    }
    return true;
}
