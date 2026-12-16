// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x1570bc0 (reconstruction/gamebryo/nimain/BSLines_1570bc0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef2200 BSTriShape::BSTriShape
// Adapted bodies: none
// CI hash: 0xef2200 ??0BSTriShape@@QEAA@PEAX0IG@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSTriShape_ef2200.h"

// Builds the base, then stores the counts and the geometry type.
BSTriShape::BSTriShape(void* a_first, void* a_second, std::uint32_t a_vertexCount, std::uint16_t a_triangleCount) :
    BSGeometry(a_first, a_second), triangleCount(a_triangleCount), vertexCount(static_cast<std::uint16_t>(a_vertexCount))
{
    type = kTriShapeType;
}
