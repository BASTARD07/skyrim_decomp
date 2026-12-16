// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xff6330 (reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff6330.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSegmentedTriShape, NiTriShape: EXE_RTTI
// SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// Segment, startIndex, numPrimitives, unk08, unk10, segments, numSegments, flag: GUESS(low)
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_stream: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiStreamValue.h"

class NiTriShape : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint8_t unk10[0x128];  // 10
};

// A range of the shape's triangles.
struct Segment
{
    std::uint32_t startIndex;     // 00
    std::uint32_t numPrimitives;  // 04
    std::uint8_t  unk08[0xC];     // 08
};
static_assert(sizeof(Segment) == 0x14, "the entry step SaveBinary uses");

class BSSegmentedTriShape : public NiTriShape
{
public:
    void SaveBinary(NiStream& a_stream) override;

    Segment*      segments;     // 138
    std::uint32_t numSegments;  // 140
};
static_assert(offsetof(BSSegmentedTriShape, numSegments) == 0x140, "numSegments offset");
