// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:152
// PlayerCamera, TESCamera: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, no member is used; the second base at 0x39 is left out
// PlayerCamera::ApplyCameraShake, GetCameraShake: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiQuaternion, NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuaternion::FromEulerAnglesXYZ, NiQuaternion::operator*=, NiQuaternion::operator*: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMatrix3, NiMatrix3::ToEulerAnglesXYZ: from gamebryo/nimain/NiMatrix3_eddc30.h, labelled there
// a_rotation, a_amount, a_matrix, a_xAngle, a_yAngle, a_zAngle, a_rhs: GUESS(low)
// g_unk20cf010, g_updateTime219e5f0: GUESS(low); the names of the merged units unmapped/support/Obj540000.h and gamebryo/nimain/NiAVObject_2d67d0.h; the first is read as a quaternion here, the value the result starts from
#pragma once

#include "../../gamebryo/nimain/NiMatrix3_eddc30.h"

class NiQuaternion
{
public:
    // Sets the rotation from three angles in radians.
    void FromEulerAnglesXYZ(float a_xAngle, float a_yAngle, float a_zAngle);  // compared callee: 0xef9110

    // Follows this rotation by another one: the quaternion product.
    NiQuaternion& operator*=(const NiQuaternion& a_rhs)
    {
        NiQuaternion product;
        product.x = w * a_rhs.x + x * a_rhs.w + y * a_rhs.z - z * a_rhs.y;
        product.y = w * a_rhs.y + y * a_rhs.w + z * a_rhs.x - x * a_rhs.z;
        product.z = w * a_rhs.z + z * a_rhs.w + x * a_rhs.y - y * a_rhs.x;
        product.w = w * a_rhs.w - x * a_rhs.x - y * a_rhs.y - z * a_rhs.z;
        *this = product;
        return *this;
    }

    // Returns the product and leaves both factors alone.
    NiQuaternion operator*(const NiQuaternion& a_rhs) const
    {
        NiQuaternion result = *this;
        return result *= a_rhs;
    }

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

extern const NiQuaternion g_unk20cf010;
extern float              g_updateTime219e5f0;

float GetCameraShake(float a_amount, NiMatrix3& a_matrix);  // compared callee: 0x558600

class TESCamera
{
public:
    virtual ~TESCamera();  // 00
};

class PlayerCamera : public TESCamera
{
public:
    NiQuaternion ApplyCameraShake(const NiQuaternion& a_rotation);  // compared: 0x8fa2b0
};
