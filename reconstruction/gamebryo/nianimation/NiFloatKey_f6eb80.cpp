// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; code and names from sibling sources; PDB facts).
// Code origin: reconstruction from the pinned image listing and the sibling bodies cited below; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// Adapted bodies: NiFloatKey::Equal, NiColorKey::Equal, NiRotKey::Equal, NiPosKey::Equal (one form), treated as adapted: the sibling bodies cited below were read before writing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:749
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niposkey.cpp:72
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf6eb80 NiFloatKey::LoadBinary
// 0xf6ec60 NiFloatKey::Equal
// 0xf6f0e0 NiColorKey::Equal
// 0xf6f600 NiRotKey::Equal
// 0xf6fd50 NiPosKey::Equal
// CI hash: 0xf6eb80 ?LoadBinary@NiFloatKey@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xf6ec60 ?Equal@NiFloatKey@@SA_NAEBV1@0@Z
// CI hash: 0xf6f0e0 ?Equal@NiColorKey@@SA_NAEBV1@0@Z
// CI hash: 0xf6f600 ?Equal@NiRotKey@@SA_NAEBV1@0@Z
// CI hash: 0xf6fd50 ?Equal@NiPosKey@@SA_NAEBV1@0@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "NiFloatKey_f6eb80.h"

// Loads the stored fields from the stream, in file order.
void NiFloatKey::LoadBinary(NiStream& a_stream)
{
    NiAnimationKey::LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, m_fValue);
}

// True when the base parts and every value of this key are equal.
bool NiFloatKey::Equal(const NiFloatKey& a_key0, const NiFloatKey& a_key1)
{
    if (!NiAnimationKey::Equal(a_key0, a_key1)) {
        return false;
    }
    if (a_key0.m_fValue != a_key1.m_fValue) {
        return false;
    }
    return true;
}

// True when the base parts and every value of this key are equal.
bool NiColorKey::Equal(const NiColorKey& a_key0, const NiColorKey& a_key1)
{
    if (!NiAnimationKey::Equal(a_key0, a_key1)) {
        return false;
    }
    if (a_key0.m_Color.red != a_key1.m_Color.red) {
        return false;
    }
    if (a_key0.m_Color.green != a_key1.m_Color.green) {
        return false;
    }
    if (a_key0.m_Color.blue != a_key1.m_Color.blue) {
        return false;
    }
    if (a_key0.m_Color.alpha != a_key1.m_Color.alpha) {
        return false;
    }
    return true;
}

// True when the base parts and every value of this key are equal.
bool NiRotKey::Equal(const NiRotKey& a_key0, const NiRotKey& a_key1)
{
    if (!NiAnimationKey::Equal(a_key0, a_key1)) {
        return false;
    }
    if (a_key0.m_quat.w != a_key1.m_quat.w) {
        return false;
    }
    if (a_key0.m_quat.x != a_key1.m_quat.x) {
        return false;
    }
    if (a_key0.m_quat.y != a_key1.m_quat.y) {
        return false;
    }
    if (a_key0.m_quat.z != a_key1.m_quat.z) {
        return false;
    }
    return true;
}

// True when the base parts and every value of this key are equal.
bool NiPosKey::Equal(const NiPosKey& a_key0, const NiPosKey& a_key1)
{
    if (!NiAnimationKey::Equal(a_key0, a_key1)) {
        return false;
    }
    if (a_key0.m_Pos.x != a_key1.m_Pos.x) {
        return false;
    }
    if (a_key0.m_Pos.y != a_key1.m_Pos.y) {
        return false;
    }
    if (a_key0.m_Pos.z != a_key1.m_Pos.z) {
        return false;
    }
    return true;
}
