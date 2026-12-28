// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: written from the pinned image listing; the destructor is left to the compiler, as in docs/cookbook-notes/7b1690-compiler-generated-derived-destructor.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkxIndexBuffer: EXE_RTTI STANDIN; the deleting destructor in the class's table calls this function. Declared again because the merged bshavok/hkxIndexBuffer_c47700.h declares no destructor and none of the members
// indexType, indices16, indices32, vertexBaseOffset, length: OBSERVED; names, types and offsets from the image's reflection data
// hkReferencedObject, hkArray: from hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

// The indices of a mesh, in 16 or 32 bits.
class hkxIndexBuffer : public hkReferencedObject
{
public:
    // Defined in the .cpp only so that the compiler emits the table and the destructor.
    hkxIndexBuffer();

    // Gives back the storage of both arrays, last one first.
    ~hkxIndexBuffer() override = default;  // compared: 0xc47c90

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
