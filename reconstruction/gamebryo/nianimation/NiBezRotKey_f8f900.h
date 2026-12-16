// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; code and names from sibling sources; PDB facts).
// Code origin: reconstruction from the pinned image listing and the sibling bodies cited below; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// Adapted bodies: NiBezRotKey::Equal, NiTCBPosKey::SaveToStream, NiTCBRotKey::SaveToStream (the same form), treated as adapted: the sibling bodies cited below were read before writing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:1465
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:198
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTCBFloatKey, NiBezRotKey, NiTCBRotKey, NiTCBPosKey, SaveBinary, SaveToStream, m_fTension, m_fContinuity, m_fBias, m_fDS, m_fDD, m_DS, m_DD, m_A, m_B, m_IntQuat: SYMBOLS(fo4-pdb); as in NiAnimationKey.h
// NiBezRotKey::Equal, LoadBinary, a_key0, a_key1: GUESS(low); momusdigital/fnv_decomp@2b07cb3e uses these names in its comments
// a_stream, a_key, a_keys, a_count: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nianimation/NiFloatKey_f6eb80.h"

// A key with tension, continuity and bias; the last two members are not read by LoadBinary.
class NiTCBFloatKey : public NiFloatKey
{
public:
    void LoadBinary(NiStream& a_stream);

    float m_fTension;     // 08
    float m_fContinuity;  // 0C
    float m_fBias;        // 10
    float m_fDS;          // 14
    float m_fDD;          // 18
};
static_assert(sizeof(NiTCBFloatKey) == 0x1C, "NiTCBFloatKey size");

class NiBezRotKey : public NiRotKey
{
public:
    static bool Equal(const NiBezRotKey& a_key0, const NiBezRotKey& a_key1);

    NiQuaternion m_IntQuat;  // 14
};
static_assert(sizeof(NiBezRotKey) == 0x24, "NiBezRotKey size");

class NiTCBRotKey : public NiRotKey
{
public:
    void LoadBinary(NiStream& a_stream);
    static void SaveToStream(NiStream& a_stream, const NiTCBRotKey* a_keys, std::uint32_t a_count);
    // Saves the base part of one key, then its three curve values.
    static void SaveBinary(NiStream& a_stream, const NiTCBRotKey& a_key)
    {
        NiRotKey::SaveBinary(a_stream, a_key);
        NiStreamValue::Write(a_stream.oStr, a_key.m_fTension);
        NiStreamValue::Write(a_stream.oStr, a_key.m_fContinuity);
        NiStreamValue::Write(a_stream.oStr, a_key.m_fBias);
    }

    float        m_fTension;     // 14
    float        m_fContinuity;  // 18
    float        m_fBias;        // 1C
    NiQuaternion m_A;            // 20
    NiQuaternion m_B;            // 30
};
static_assert(sizeof(NiTCBRotKey) == 0x40, "the key step SaveToStream uses");

class NiTCBPosKey : public NiPosKey
{
public:
    void LoadBinary(NiStream& a_stream);
    static void SaveToStream(NiStream& a_stream, const NiTCBPosKey* a_keys, std::uint32_t a_count);
    // Saves the base part of one key, then its three curve values.
    static void SaveBinary(NiStream& a_stream, const NiTCBPosKey& a_key)
    {
        NiPosKey::SaveBinary(a_stream, a_key);
        NiStreamValue::Write(a_stream.oStr, a_key.m_fTension);
        NiStreamValue::Write(a_stream.oStr, a_key.m_fContinuity);
        NiStreamValue::Write(a_stream.oStr, a_key.m_fBias);
    }

    float    m_fTension;     // 10
    float    m_fContinuity;  // 14
    float    m_fBias;        // 18
    NiPoint3 m_DS;           // 1C
    NiPoint3 m_DD;           // 28
    NiPoint3 m_A;            // 34
    NiPoint3 m_B;            // 40
};
static_assert(sizeof(NiTCBPosKey) == 0x4C, "the key step SaveToStream uses");
