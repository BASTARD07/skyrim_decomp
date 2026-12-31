// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointAndWordff4200, unk00, unk0C: GUESS(low) STANDIN; what BSAnimInteractionMarker keeps in the file, whose saving has this code inline
// PointAndWordff4200::SaveBinary: GUESS(low)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::LoadBinary, NiPoint3::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through gamebryo/nianimation/NiQuatTransform_f60100.h
// BSAnimInteractionMarker: EXE_RTTI
// NiExtraData, NiExtraData::name, NiExtraData::SaveBinary: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// marker: GUESS(low)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
#pragma once

#include <cstddef>

#include "NiExtraData_ef9840.h"
#include "gamebryo/nianimation/NiQuatTransform_f60100.h"

// A point followed by one 16-bit value.
class PointAndWordff4200
{
public:
    void SaveBinary(NiStream& a_stream);

    NiPoint3      unk00;  // 00
    std::uint16_t unk0C;  // 0C
};

// Marks a place where an animation interacts with the world.
class BSAnimInteractionMarker : public NiExtraData
{
public:
    // Calls NiExtraData::SaveBinary(NiStream&) at 0xef9920, slot 1B.
    void SaveBinary(NiStream& a_stream) override;  // 1B; compared: 0xff4390

    PointAndWordff4200 marker;  // 18; the position and a 16-bit value
};
static_assert(offsetof(BSAnimInteractionMarker, marker) == 0x18, "BSAnimInteractionMarker::marker offset");
