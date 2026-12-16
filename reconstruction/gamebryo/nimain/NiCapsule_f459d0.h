// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf10eb0 (reconstruction/gamebryo/nimain/NiFloatExtraData_f10eb0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCapsule, NiSegment, origin, direction, segment, radius: GUESS(low); NiCapsuleBV compares its member through the first function
// LoadBinary, IsEqual, a_other: GUESS(low)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include "gamebryo/nimain/NiStreamValue.h"

// A line segment; both functions are out of line, at 0xf4ea30 and 0xf4e990.
class NiSegment
{
public:
    void LoadBinary(NiStream& a_stream);
    bool IsEqual(const NiSegment& a_other) const;

    float origin[3];     // 00
    float direction[3];  // 0C
};

// A segment with a radius around it.
class NiCapsule
{
public:
    void LoadBinary(NiStream& a_stream);
    bool IsEqual(const NiCapsule& a_other) const;

    NiSegment segment;  // 00
    float     radius;   // 18
};
static_assert(sizeof(NiCapsule) == 0x1C, "NiCapsule size");
