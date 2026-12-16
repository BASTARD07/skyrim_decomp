// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; code and names from sibling sources; PDB facts).
// Code origin: reconstruction from the pinned image listing and the sibling bodies cited below; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// Adapted bodies: NiQuatTransform::LoadBinary, NiQuatTransform::SaveBinary, treated as adapted: the sibling bodies cited below were read before writing (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niquattransform.cpp:35
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niquattransform.cpp:339
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuatTransform, NiQuatTransform::LoadBinary, NiQuatTransform::SaveBinary, NiQuaternion::LoadBinary, NiQuaternion::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// translate, rotate, scale: GUESS(low)
// NiQuaternion, w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::LoadBinary, NiPoint3::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// Out of line: the stream functions at 0xedbfb0 and 0xedc070.
class NiPoint3
{
public:
    void LoadBinary(NiStream& a_stream);
    void SaveBinary(NiStream& a_stream);

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Out of line: the stream functions at 0xef9490 and 0xef9580.
class NiQuaternion
{
public:
    void LoadBinary(NiStream& a_stream);
    void SaveBinary(NiStream& a_stream);

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A position, a rotation and a scale.
class NiQuatTransform
{
public:
    void LoadBinary(NiStream& a_stream);
    void SaveBinary(NiStream& a_stream);

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");
