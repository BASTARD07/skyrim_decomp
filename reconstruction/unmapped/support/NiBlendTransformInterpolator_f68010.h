// Source exposure: mixed (names and the body from the sibling decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing; unmapped/support/BSBlendTreadTransfInterpolator_f6d4c0.h and the headers it includes, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: NiBlendTransformInterpolator::BlendValues.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:789 resembles operator* (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1037 resembles operator* (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_o2.cpp:314 resembles operator* (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f5_mnipoint2.cpp:439 resembles operator*= (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:797 resembles operator+= (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1045 resembles operator+= (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:165 resembles operator+= (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:2068 resembles Dot (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2398 resembles Dot (found by the origin check after drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2.cpp:23 resembles Dot (found by the origin check after drafting; CC0-1.0)
// NiBlendTransformInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// operator*, operator*=, operator+=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the bodies, at the places named above
// BlendValues, Dot, Normalize, IsTranslateValid, IsRotateValid, IsScaleValid, IsTransformInvalid, SetTranslateValid, SetRotateValid, SetScaleValid, GetScale, SetScale, MakeInvalid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); all but BlendValues are members there and free functions here
// fTime, pkInterpTarget, kValue, kTransform, kRotValue, translateWeight, scaleWeight, finalTranslate, finalRotate, finalScale, translateChanged, rotateChanged, scaleChanged, firstRotation, index, item, updateTime, product, inverse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_point, a_other, a_scale, a_left, a_right, a_rotation, a_transform, a_valid, a_input, a_out, negated: GUESS(low)
// niQuatDefault: GUESS(low); the name skyrim/camera/TESCameraState.h gives the global at 0x331d790
// Functionef8b10: GUESS(low); the name it has in gamebryo/nimain/Unlockef8b10.h
// NiPoint3, NiQuaternion, NiQuatTransform, translate, rotate, scale, w, x, y, z, g_zeroPoint331c458, g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380: from gamebryo/nimain/NiQuatTransform.h, labelled there
// NiBlendInterpolator_f6d4c0, NiObjectNET_f6d4c0, InterpArrayItem, Update, GetManagerControlled, m_spInterpolator, m_fNormalizedWeight, m_fUpdateTime, m_ucArraySize, m_pkInterpArray: from unmapped/support/BSBlendTreadTransfInterpolator_f6d4c0.h, labelled there
// g_blendInvalidTime: from unmapped/support/NiBlendAccumTransformInterpolator_f6b080.h, labelled there
#pragma once

#include "BSBlendTreadTransfInterpolator_f6d4c0.h"

#include <cfloat>
#include <cmath>

extern "C" NiQuaternion niQuatDefault;

NiQuaternion* Functionef8b10(const NiQuaternion* a_input, NiQuaternion* a_out);  // callee at 0xef8b10, declared only; its own unit has a stand-in quaternion

// Scales a point.
inline NiPoint3 operator*(const NiPoint3& a_point, float a_scale)
{
    NiPoint3 product;
    product.x = a_point.x * a_scale;
    product.y = a_point.y * a_scale;
    product.z = a_point.z * a_scale;
    return product;
}

inline NiPoint3& operator*=(NiPoint3& a_point, float a_scale)
{
    a_point.x *= a_scale;
    a_point.y *= a_scale;
    a_point.z *= a_scale;
    return a_point;
}

inline NiPoint3& operator+=(NiPoint3& a_point, const NiPoint3& a_other)
{
    a_point.x += a_other.x;
    a_point.y += a_other.y;
    a_point.z += a_other.z;
    return a_point;
}

// Scales the four parts of a rotation.
inline NiQuaternion& operator*=(NiQuaternion& a_rotation, float a_scale)
{
    a_rotation.w *= a_scale;
    a_rotation.x *= a_scale;
    a_rotation.y *= a_scale;
    a_rotation.z *= a_scale;
    return a_rotation;
}

inline NiQuaternion& operator+=(NiQuaternion& a_left, const NiQuaternion& a_right)
{
    a_left.w += a_right.w;
    a_left.x += a_right.x;
    a_left.y += a_right.y;
    a_left.z += a_right.z;
    return a_left;
}

// The dot product of two rotations.
inline float Dot(const NiQuaternion& a_left, const NiQuaternion& a_right)
{
    return a_left.w * a_right.w + a_left.x * a_right.x + a_left.y * a_right.y + a_left.z * a_right.z;
}

// Scales a rotation to length 1.
inline void Normalize(NiQuaternion& a_rotation)
{
    const float inverse = 1.0f / sqrtf(Dot(a_rotation, a_rotation));
    a_rotation *= inverse;
}

// A part of a transform that is unset holds -FLT_MAX.
inline bool IsTranslateValid(const NiQuatTransform& a_transform)
{
    return a_transform.translate.x != -FLT_MAX;
}

// Tells whether the rotation is set.
inline bool IsRotateValid(const NiQuatTransform& a_transform)
{
    return a_transform.rotate.x != -FLT_MAX;
}

// Tells whether the scale is set.
inline bool IsScaleValid(const NiQuatTransform& a_transform)
{
    return a_transform.scale != -FLT_MAX;
}

// Tells whether no part is set.
inline bool IsTransformInvalid(const NiQuatTransform& a_transform)
{
    return !(IsScaleValid(a_transform) || IsRotateValid(a_transform) || IsTranslateValid(a_transform));
}

// Marks the position as unset when a_valid is false; a set one keeps its value.
inline void SetTranslateValid(NiQuatTransform& a_transform, bool a_valid)
{
    if (!a_valid) {
        a_transform.translate.x = -FLT_MAX;
    }
}

// Marks the rotation as unset when a_valid is false; a set one keeps its value.
inline void SetRotateValid(NiQuatTransform& a_transform, bool a_valid)
{
    if (!a_valid) {
        a_transform.rotate.x = -FLT_MAX;
    }
}

// Marks the scale as unset when a_valid is false; a set one keeps its value.
inline void SetScaleValid(NiQuatTransform& a_transform, bool a_valid)
{
    if (!a_valid) {
        a_transform.scale = -FLT_MAX;
    }
}

// Reads the scale.
inline float GetScale(const NiQuatTransform& a_transform)
{
    return a_transform.scale;
}

// Writes the scale.
inline void SetScale(NiQuatTransform& a_transform, float a_scale)
{
    a_transform.scale = a_scale;
}

// Marks every part as unset.
inline void MakeInvalid(NiQuatTransform& a_transform)
{
    SetTranslateValid(a_transform, false);
    SetRotateValid(a_transform, false);
    SetScaleValid(a_transform, false);
}

// The blend of transform interpolators.
class NiBlendTransformInterpolator : public NiBlendInterpolator_f6d4c0
{
public:
    bool BlendValues(float fTime, NiObjectNET_f6d4c0* pkInterpTarget, NiQuatTransform& kValue);
};
