// Source exposure: mixed (community declarations, CrashLogger PDB declarations, and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, bhkCompressedMeshShapeData, bhkCompressedMeshShapeData::ctor, bhkCompressedMeshShapeData::~bhkCompressedMeshShapeData, hkArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCompressedMeshShapeData::ctor, bhkCompressedMeshShapeData::materials, bhkCompressedMeshShapeData::materials16, bhkCompressedMeshShapeData::materials8, bhkCompressedMeshShapeData::namedMaterials, bhkCompressedMeshShapeData::meshMaterials, bhkCompressedMeshShapeData::transforms, bhkCompressedMeshShapeData::bigTriangles, bhkCompressedMeshShapeData::bigVertices, bhkCompressedMeshShapeData::chunks, bhkCompressedMeshShapeData::convexPieces, hkpNamedMeshMaterial, bhkMeshMaterial, hkQsTransform, hkVector4: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::unk08, hkArray::data, hkArray::size, hkArray::capacityAndFlags, BigTriangle, Chunk, ConvexPiece, bhkCompressedMeshShapeData::unk10, bhkCompressedMeshShapeData::unkF0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"

class NiStream;
struct hkpNamedMeshMaterial;
struct bhkMeshMaterial;
struct hkQsTransform;
struct hkVector4;
struct BigTriangle;
struct Chunk;
struct ConvexPiece;

class NiObject
{
public:
    NiObject();  // callee at 0xedcbc0
    virtual ~NiObject();

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

template <class T>
class hkArray
{
public:
    hkArray()
        : data(nullptr)
        , size(0)
        , capacityAndFlags(0x80000000u)
    {
    }

    T*            data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C

    std::int32_t getSize() const { return size; }
};
static_assert(sizeof(hkArray<std::uint32_t>) == 0x10, "hkArray size");

class bhkCompressedMeshShapeData : public NiObject
{
public:
    // Initializes the NiObject base and all ten Havok mesh data arrays to empty.
    bhkCompressedMeshShapeData();  // compared: 0x10a7c20
    ~bhkCompressedMeshShapeData() override;
    virtual void SaveBinary(NiStream& a_stream);  // compared: 0x10a7210

    std::int32_t                  bitsPerIndex;    // 10
    std::int32_t                  bitsPerWIndex;   // 14
    std::int32_t                  wIndexMask;      // 18
    std::int32_t                  indexMask;       // 1C
    float                         error;           // 20
    std::uint8_t                  unk24[0xC];      // 24
    hkVector4                     boundsMin;       // 30
    hkVector4                     boundsMax;       // 40
    hkArray<std::uint32_t>        materials;       // 50
    hkArray<std::uint16_t>        materials16;     // 60
    hkArray<std::uint8_t>         materials8;      // 70
    hkArray<hkpNamedMeshMaterial> namedMaterials;  // 80
    hkArray<bhkMeshMaterial>      meshMaterials;   // 90
    hkArray<hkQsTransform>        transforms;      // A0
    hkArray<BigTriangle>          bigTriangles;    // B0
    hkArray<hkVector4>            bigVertices;     // C0
    hkArray<Chunk>                chunks;          // D0
    hkArray<ConvexPiece>          convexPieces;    // E0
    std::uint8_t                  weldingType;     // F0
    std::uint8_t                  materialType;    // F1
    std::uint8_t                  unkF2[0xE];      // F2
};
static_assert(offsetof(bhkCompressedMeshShapeData, materials) == 0x50, "bhkCompressedMeshShapeData::materials offset");
static_assert(offsetof(bhkCompressedMeshShapeData, materials16) == 0x60, "bhkCompressedMeshShapeData::materials16 offset");
static_assert(offsetof(bhkCompressedMeshShapeData, materials8) == 0x70, "bhkCompressedMeshShapeData::materials8 offset");
static_assert(offsetof(bhkCompressedMeshShapeData, namedMaterials) == 0x80, "bhkCompressedMeshShapeData::namedMaterials offset");
static_assert(offsetof(bhkCompressedMeshShapeData, meshMaterials) == 0x90, "bhkCompressedMeshShapeData::meshMaterials offset");
static_assert(offsetof(bhkCompressedMeshShapeData, transforms) == 0xA0, "bhkCompressedMeshShapeData::transforms offset");
static_assert(offsetof(bhkCompressedMeshShapeData, bigTriangles) == 0xB0, "bhkCompressedMeshShapeData::bigTriangles offset");
static_assert(offsetof(bhkCompressedMeshShapeData, bigVertices) == 0xC0, "bhkCompressedMeshShapeData::bigVertices offset");
static_assert(offsetof(bhkCompressedMeshShapeData, chunks) == 0xD0, "bhkCompressedMeshShapeData::chunks offset");
static_assert(offsetof(bhkCompressedMeshShapeData, convexPieces) == 0xE0, "bhkCompressedMeshShapeData::convexPieces offset");
static_assert(sizeof(bhkCompressedMeshShapeData) == 0x100, "bhkCompressedMeshShapeData size");
