// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; code and names from sibling sources; PDB facts).
// Code origin: reconstruction from the pinned image listing and the sibling bodies cited below; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// Adapted bodies: NiBezRotKey::Equal, NiTCBPosKey::SaveToStream, NiTCBRotKey::SaveToStream (the same form), treated as adapted: the sibling bodies cited below were read before writing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:1465
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:198
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8f900 NiBezRotKey::Equal
// 0xf93fc0 NiTCBFloatKey::LoadBinary
// 0xf94ba0 NiTCBPosKey::LoadBinary
// 0xf94c60 NiTCBPosKey::SaveToStream
// 0xf95e50 NiTCBRotKey::LoadBinary
// 0xf95f10 NiTCBRotKey::SaveToStream
// CI hash: 0xf8f900 ?Equal@NiBezRotKey@@SA_NAEBV1@0@Z
// CI hash: 0xf93fc0 ?LoadBinary@NiTCBFloatKey@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xf94ba0 ?LoadBinary@NiTCBPosKey@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xf94c60 ?SaveToStream@NiTCBPosKey@@SAXAEAVNiStream@@PEBV1@I@Z
// CI hash: 0xf95e50 ?LoadBinary@NiTCBRotKey@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xf95f10 ?SaveToStream@NiTCBRotKey@@SAXAEAVNiStream@@PEBV1@I@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "NiBezRotKey_f8f900.h"

// True when the base parts and every value of this key are equal.
bool NiBezRotKey::Equal(const NiBezRotKey& a_key0, const NiBezRotKey& a_key1)
{
    if (!NiRotKey::Equal(a_key0, a_key1)) {
        return false;
    }
    if (a_key0.m_IntQuat.w != a_key1.m_IntQuat.w) {
        return false;
    }
    if (a_key0.m_IntQuat.x != a_key1.m_IntQuat.x) {
        return false;
    }
    if (a_key0.m_IntQuat.y != a_key1.m_IntQuat.y) {
        return false;
    }
    if (a_key0.m_IntQuat.z != a_key1.m_IntQuat.z) {
        return false;
    }
    return true;
}

// Loads the stored fields from the stream, in file order.
void NiTCBFloatKey::LoadBinary(NiStream& a_stream)
{
    NiFloatKey::LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, m_fTension);
    NiStreamValue::Read(a_stream.iStr, m_fContinuity);
    NiStreamValue::Read(a_stream.iStr, m_fBias);
}

// Loads the stored fields from the stream, in file order.
void NiTCBPosKey::LoadBinary(NiStream& a_stream)
{
    NiPosKey::LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, m_fTension);
    NiStreamValue::Read(a_stream.iStr, m_fContinuity);
    NiStreamValue::Read(a_stream.iStr, m_fBias);
}

// Saves an array of keys, one after another.
void NiTCBPosKey::SaveToStream(NiStream& a_stream, const NiTCBPosKey* a_keys, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        SaveBinary(a_stream, a_keys[i]);
    }
}

// Loads the stored fields from the stream, in file order.
void NiTCBRotKey::LoadBinary(NiStream& a_stream)
{
    NiRotKey::LoadBinary(a_stream);
    NiStreamValue::Read(a_stream.iStr, m_fTension);
    NiStreamValue::Read(a_stream.iStr, m_fContinuity);
    NiStreamValue::Read(a_stream.iStr, m_fBias);
}

// Saves an array of keys, one after another.
void NiTCBRotKey::SaveToStream(NiStream& a_stream, const NiTCBRotKey* a_keys, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        SaveBinary(a_stream, a_keys[i]);
    }
}
