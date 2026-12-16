// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xff6330 (reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff6330.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf1dcb0 BSSegmentedTriShape::SaveBinary
// Adapted bodies: none
// CI hash: 0xf1dcb0 ?SaveBinary@BSSegmentedTriShape@@UEAAXAEAVNiStream@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSSegmentedTriShape_f1dcb0.h"

void BSSegmentedTriShape::SaveBinary(NiStream& a_stream)
{
    NiTriShape::SaveBinary(a_stream);
    NiStreamValue::Write(a_stream.oStr, numSegments);
    for (std::uint32_t i = 0; i < numSegments; ++i) {
        {
            // Each entry starts with a byte that is always zero here.
            const std::uint8_t flag = 0;
            NiStreamValue::Write(a_stream.oStr, flag);
        }
        NiStreamValue::Write(a_stream.oStr, segments[i].startIndex);
        NiStreamValue::Write(a_stream.oStr, segments[i].numPrimitives);
    }
}
