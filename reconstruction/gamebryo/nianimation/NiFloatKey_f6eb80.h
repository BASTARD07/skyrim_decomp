// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; code and names from sibling sources; PDB facts).
// Code origin: reconstruction from the pinned image listing and the sibling bodies cited below; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// Adapted bodies: NiFloatKey::Equal, NiColorKey::Equal, NiRotKey::Equal, NiPosKey::Equal (one form), treated as adapted: the sibling bodies cited below were read before writing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a20000_o2.cpp:749
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niposkey.cpp:72
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAnimationKey, NiFloatKey, NiColorKey, NiRotKey, NiPosKey, SaveBinary, m_fTime, m_fValue, m_Color, m_Pos, m_quat: SYMBOLS(fo4-pdb); as in NiAnimationKey.h
// NiAnimationKey::Equal: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatKey::Equal, NiPosKey::Equal, NiRotKey::Equal, NiColorKey::Equal, LoadBinary, a_key0, a_key1: GUESS(low); momusdigital/fnv_decomp@2b07cb3e uses these names in its comments
// NiPoint3, NiQuaternion, NiColorA, NiStream, x, y, z, w, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream, a_key: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiQuaternion
{
public:
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

class NiColorA
{
public:
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// Base of every animation key.
class NiAnimationKey
{
public:
    void LoadBinary(NiStream& a_stream);
    static bool Equal(const NiAnimationKey& a_key0, const NiAnimationKey& a_key1);

    float m_fTime;  // 00
};

class NiFloatKey : public NiAnimationKey
{
public:
    void LoadBinary(NiStream& a_stream);
    static bool Equal(const NiFloatKey& a_key0, const NiFloatKey& a_key1);

    float m_fValue;  // 04
};

class NiColorKey : public NiAnimationKey
{
public:
    static bool Equal(const NiColorKey& a_key0, const NiColorKey& a_key1);

    NiColorA m_Color;  // 04
};
static_assert(sizeof(NiColorKey) == 0x14, "NiColorKey size");

class NiRotKey : public NiAnimationKey
{
public:
    void LoadBinary(NiStream& a_stream);
    static void SaveBinary(NiStream& a_stream, const NiRotKey& a_key);
    static bool Equal(const NiRotKey& a_key0, const NiRotKey& a_key1);

    NiQuaternion m_quat;  // 04
};

class NiPosKey : public NiAnimationKey
{
public:
    void LoadBinary(NiStream& a_stream);
    static void SaveBinary(NiStream& a_stream, const NiPosKey& a_key);
    static bool Equal(const NiPosKey& a_key0, const NiPosKey& a_key1);

    NiPoint3 m_Pos;  // 04
};
