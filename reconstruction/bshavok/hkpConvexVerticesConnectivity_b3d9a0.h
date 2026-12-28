// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: written from the pinned image listing; the destructor is left to the compiler, as in docs/cookbook-notes/7b1690-compiler-generated-derived-destructor.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkpConvexVerticesConnectivity: EXE_RTTI STANDIN; the deleting destructor in the class's table calls this function. Declared again because the merged bshavok/hkpConvexVerticesConnectivity_b3d570.h declares no destructor
// vertexIndices, numVerticesPerFace: OBSERVED; names, types and offsets from the image's reflection data
// hkReferencedObject, hkArray: from hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// Which vertices make up each face of a convex shape.
class hkpConvexVerticesConnectivity : public hkReferencedObject
{
public:
    // Defined in the .cpp only so that the compiler emits the table and the destructor.
    hkpConvexVerticesConnectivity();

    // Gives back the storage of both arrays, last one first.
    ~hkpConvexVerticesConnectivity() override = default;  // compared: 0xb3d9a0

    hkArray<std::uint16_t> vertexIndices;       // 10
    hkArray<std::uint8_t>  numVerticesPerFace;  // 20
};
static_assert(offsetof(hkpConvexVerticesConnectivity, vertexIndices) == 0x10, "vertexIndices offset");
static_assert(offsetof(hkpConvexVerticesConnectivity, numVerticesPerFace) == 0x20, "numVerticesPerFace offset");
static_assert(sizeof(hkpConvexVerticesConnectivity) == 0x30, "the size the deleting destructor frees");
