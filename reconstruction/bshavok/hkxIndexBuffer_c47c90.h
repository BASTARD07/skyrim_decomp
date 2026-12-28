// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: written from the pinned image listing; the empty destructor over a base member follows the merged bshavok/HavokObj_c480e0.h (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkxIndexBuffer::~hkxIndexBuffer follows HavokObj_c480e0::~HavokObj_c480e0 of the merged bshavok/HavokObj_c480e0.cpp (CC0-1.0).
// hkxIndexBuffer: EXE_RTTI STANDIN; the deleting destructor in the class's table calls this function. Declared again because the merged bshavok/hkxIndexBuffer_c47700.h declares no destructor and none of the members
// base: GUESS(low); hkReferencedObject is the base class, written here as the first member, as in the merged bshavok/HavokObj_c480e0.h, because the compared destructor sets only the table of hkBaseObject and never the table of the class itself
// indexType, indices16, indices32, vertexBaseOffset, length: OBSERVED; names, types and offsets from the image's reflection data
// hkReferencedObject, hkArray: from hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// The indices of a mesh, in 16 or 32 bits.
class hkxIndexBuffer
{
public:
    // Gives back the storage of both arrays, last one first.
    ~hkxIndexBuffer();  // compared: 0xc47c90

    hkReferencedObject     base;              // 00
    std::int8_t            indexType;         // 10
    hkArray<std::uint16_t> indices16;         // 18
    hkArray<std::uint32_t> indices32;         // 28
    std::uint32_t          vertexBaseOffset;  // 38
    std::uint32_t          length;            // 3C
};
static_assert(offsetof(hkxIndexBuffer, indexType) == 0x10, "indexType offset");
static_assert(offsetof(hkxIndexBuffer, indices16) == 0x18, "indices16 offset");
static_assert(offsetof(hkxIndexBuffer, indices32) == 0x28, "indices32 offset");
static_assert(offsetof(hkxIndexBuffer, vertexBaseOffset) == 0x38, "vertexBaseOffset offset");
static_assert(offsetof(hkxIndexBuffer, length) == 0x3C, "length offset");
static_assert(sizeof(hkxIndexBuffer) == 0x40, "the size the deleting destructor frees");
