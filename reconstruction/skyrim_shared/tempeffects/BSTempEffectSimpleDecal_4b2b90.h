// Source exposure: mixed (Fallout New Vegas sibling; community declarations; the executable's run-time type information; the merged units named below; the pinned image listing; the DirectXMath header of the Windows SDK).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTempEffectSimpleDecal::AddDecalGeometry (fnv_decomp, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:1443
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:89 resembles NiPoint3::Dot (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resemblance: the origin check reports NiPoint3::Dot and NiPoint3::Length as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:111 and :129 (MIT); the file was not opened while drafting
// BSTempEffectSimpleDecal: EXE_RTTI
// direction2, avShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); avShape is declared as the base type here, because the code asks it for the shape it may be
// BSTempEffectSimpleDecal::AddDecalGeometry, DecalPointRecord, iDecalVertexCount, iDecalTriangleCount, pTempVertexArray, pTempNormalArray, pTempTexcoordArray, pTempColorArray, pTempIndexArray, pOldToNewIndexArray, pNewIndexMap, fVertexColor, position, index: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPoint3, NiPoint3::Dot, NiPoint3::Length, NiPoint3::operator=, x, y, z, BSTriShape, triangleCount, NiColor, NiColorA, red, green, blue, alpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// g_decalAngleCos20b2f14: GUESS(low); as in the merged BSTempEffectSimpleDecal_4b2960.h
// Functioneac790: GUESS(low); as in the merged bsscript/ConsoleFunctions_372170.h
// kMaxDecalVertices, unk*, a_*, used, heap, shape, triangles, size, scale, normal, cosine, strength, tolerance, record, output, next: GUESS(low)
// NiObject, BSTArray, BSTArrayHeapAllocator, ScrapHeap, MemoryManager, GetThreadScrapHeap: from the included headers, labelled there
// XMVECTOR, XMFLOAT3 and the XM functions: Windows API names; they come with DirectXMath, a part of the Windows SDK
// BSGeometry, NiAVObject, NiObjectNET: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// a_count, a_indices, a_normals, a_points: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); written with other prefixes there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

// DirectXMath's debug checks are left out, as in a release build.
#ifndef NDEBUG
#define NDEBUG
#endif
#include <DirectXMath.h>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/ThreadScrapBlock_3280e0.h"
#include "../../declarations/NiObject.h"

void* Functioneac790(std::size_t a_size);  // callee at 0xeac790

// The cosine of the steepest angle between a decal and a face it is drawn on.
extern float g_decalAngleCos20b2f14;  // rva: 0x20b2f14

// A point or a direction. Partial view.
class NiPoint3
{
public:
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float Dot(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

struct NiColorA
{
    NiColorA(float a_red, float a_green, float a_blue, float a_alpha) : red(a_red), green(a_green), blue(a_blue), alpha(a_alpha) {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// A corner that was made by cutting, and its place in the vertex list of the decal.
struct DecalPointRecord
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, alignof(DirectX::XMVECTOR), true); }

    DirectX::XMVECTOR position;  // 00
    std::int16_t      index;     // 10
};
static_assert(sizeof(DecalPointRecord) == 0x20, "DecalPointRecord size");

// The bases of a shape. Partial views: the members are counted in the gap of the shape.
class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

class BSGeometry : public NiAVObject
{
};

// A shape made of triangles. Partial view.
class BSTriShape : public BSGeometry
{
public:
    std::uint8_t  unk010[0x148];  // 010
    std::uint16_t triangleCount;  // 158
};
static_assert(offsetof(BSTriShape, triangleCount) == 0x158, "BSTriShape::triangleCount offset");

// A decal that is cut out of the geometry it hits. Partial view.
class BSTempEffectSimpleDecal
{
public:
    // Adds a cut polygon to the buffers of the decal; false when it holds too many vertices.
    bool AddDecalGeometry(std::uint32_t a_count, std::int32_t* a_indices, const DirectX::XMVECTOR* a_points, const DirectX::XMVECTOR* a_normals);  // compared: 0x4b2b90

    static constexpr std::uint32_t kMaxDecalVertices = 512;

    std::uint8_t                                              unk00[0x8C];          // 000
    NiPoint3                                                  direction2;           // 08C
    std::uint8_t                                              unk98[0x60];          // 098
    std::int32_t                                              iDecalVertexCount;    // 0F8
    std::int32_t                                              iDecalTriangleCount;  // 0FC
    NiPoint3*                                                 pTempVertexArray;     // 100
    std::uint64_t                                             unk108;               // 108
    NiPoint3*                                                 pTempNormalArray;     // 110
    std::uint64_t                                             unk118;               // 118
    void*                                                     pTempTexcoordArray;   // 120
    std::uint64_t                                             unk128;               // 128
    NiColorA*                                                 pTempColorArray;      // 130
    std::uint64_t                                             unk138;               // 138
    std::uint16_t*                                            pTempIndexArray;      // 140
    std::uint64_t                                             unk148;               // 148
    std::int16_t*                                             pOldToNewIndexArray;  // 150
    BSTArray<DecalPointRecord*, BSTArrayHeapAllocator>        pNewIndexMap;         // 158
    std::uint64_t                                             unk170;               // 170
    NiAVObject*                                               avShape;              // 178
    std::uint8_t                                              unk180[0x48];         // 180
    NiColor                                                   fVertexColor;         // 1C8
};
static_assert(offsetof(BSTempEffectSimpleDecal, direction2) == 0x8C, "direction2 offset");
static_assert(offsetof(BSTempEffectSimpleDecal, pNewIndexMap) == 0x158, "pNewIndexMap offset");
static_assert(offsetof(BSTempEffectSimpleDecal, fVertexColor) == 0x1C8, "fVertexColor offset");
