// Source exposure: mixed (the pinned image listing; through PackedVertices10e6910.h, the sources named there).
// Code origin: adapted from this project's bshavok/HkpObj_10e6440.cpp; what differs follows the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10e6330, Section10e6330, vertices, unk20, sharedVerticesIndex, transformIndex, unk58, unk00, unk80, unkB0, unkCC, domainTransforms, sharedSections, radius, scale, a_section, a_aabb, a_points, a_count, a_result: GUESS(low); offsets and sizes are inferred
// ComputeSectionAabb, LargePart10e6910: GUESS(low); the first as in bshavok/HkpObj_10e6440.h
// hkAabb, ComputeAabbaa7bb0, g_vector19ba510, g_identityScale_1829440, transform, domain, shared: GUESS(low); declared again here or named in the body
// PackedVertices10e6910, Unpack, hkArray, hkVector4, hkQsTransform: from bshavok/PackedVertices10e6910.h, labelled there
// Adapted bodies: HkpObj_10e6330::ComputeSectionAabb, from HkpObj_10e6440::ComputeSectionAabb in bshavok/HkpObj_10e6440.cpp.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "PackedVertices10e6910.h"

extern const hkVector4 g_vector19ba510;          // data at 0x19ba510
extern const __m128    g_identityScale_1829440;  // data at 0x1829440

struct hkAabb;

// Declared again: the header that declares it brings other views of the vector and array types than PackedVertices10e6910.h.
void ComputeAabbaa7bb0(const hkVector4* a_points, std::int32_t a_count, hkAabb& a_result);  // callee at 0xaa7bb0

class LargePart10e6910;

// One piece of a mesh: its packed vertices, or the place of the piece that holds them.
struct Section10e6330
{
    PackedVertices10e6910<LargePart10e6910> vertices;              // 00
    std::uint8_t                            unk20[0x34];           // 20
    std::uint16_t                           sharedVerticesIndex;   // 54
    std::uint16_t                           transformIndex;        // 56
    std::uint8_t                            unk58[0x08];           // 58
};
static_assert(offsetof(Section10e6330, sharedVerticesIndex) == 0x54, "Section10e6330::sharedVerticesIndex offset");
static_assert(sizeof(Section10e6330) == 0x60, "Section10e6330 size");

struct HkpObj_10e6330
{
    // Unpacks the placed vertices of a piece and finds the box around them.
    void ComputeSectionAabb(const Section10e6330* a_section, hkAabb& a_aabb);  // compared: 0x10e6330

    std::uint8_t          unk00[0x78];       // 00
    const hkQsTransform*  domainTransforms;  // 78
    std::uint8_t          unk80[0x28];       // 80
    const Section10e6330* sharedSections;    // A8
    std::uint8_t          unkB0[0x18];       // B0
    float                 radius;            // C8
    std::uint8_t          unkCC[0x54];       // CC
    hkVector4             scale;             // 120
};
static_assert(offsetof(HkpObj_10e6330, sharedSections) == 0xA8, "HkpObj_10e6330::sharedSections offset");
static_assert(offsetof(HkpObj_10e6330, radius) == 0xC8, "HkpObj_10e6330::radius offset");
static_assert(offsetof(HkpObj_10e6330, scale) == 0x120, "HkpObj_10e6330::scale offset");
