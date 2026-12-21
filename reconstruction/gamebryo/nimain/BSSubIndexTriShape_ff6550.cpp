// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff6550 BSSubIndexTriShape::BSSubIndexTriShape
// Adapted bodies: none
#include "BSSubIndexTriShape_ff6550.h"

BSSubIndexTriShape::BSSubIndexTriShape(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t a_numSegments) :
    BSTriShape(a_arg1, a_arg2, a_arg3, a_arg4),
    numSegments(a_numSegments)
{
    segmentData = new SegmentData[numSegments];
    unk170 = true;
    nonSegmented = false;
    type = kGeometryTypeSubIndexTriShape;
}
