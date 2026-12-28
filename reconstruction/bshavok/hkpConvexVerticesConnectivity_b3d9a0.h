// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: written from the pinned image listing; the empty destructor over a base member follows the merged bshavok/HavokObj_c480e0.h (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity follows HavokObj_c480e0::~HavokObj_c480e0 of the merged bshavok/HavokObj_c480e0.cpp (CC0-1.0).
// hkpConvexVerticesConnectivity: EXE_RTTI STANDIN; the deleting destructor in the class's table calls this function. Declared again because the merged bshavok/hkpConvexVerticesConnectivity_b3d570.h declares no destructor and derives the class from hkReferencedObject
// base: GUESS(low); hkReferencedObject is the base class, written here as the first member, as in the merged bshavok/HavokObj_c480e0.h, because the compared destructor sets only the table of hkBaseObject and never the table of the class itself
// vertexIndices, numVerticesPerFace: OBSERVED; names, types and offsets from the image's reflection data
// hkReferencedObject, hkArray: from hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Which vertices make up each face of a convex shape.
class hkpConvexVerticesConnectivity
{
public:
    // Gives back the storage of both arrays, last one first.
    ~hkpConvexVerticesConnectivity();  // compared: 0xb3d9a0

    hkReferencedObject     base;                // 00
    hkArray<std::uint16_t> vertexIndices;       // 10
    hkArray<std::uint8_t>  numVerticesPerFace;  // 20
};
static_assert(offsetof(hkpConvexVerticesConnectivity, vertexIndices) == 0x10, "vertexIndices offset");
static_assert(offsetof(hkpConvexVerticesConnectivity, numVerticesPerFace) == 0x20, "numVerticesPerFace offset");
static_assert(sizeof(hkpConvexVerticesConnectivity) == 0x30, "the size the deleting destructor frees");
