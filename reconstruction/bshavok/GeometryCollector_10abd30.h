// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, 2013 map symbol names and sibling names).
// Code origin: original reconstruction from the pinned image listing; the geometry classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GeometryCollector_10abd30, GeometrySource, namePrefix, geometries, sources, userData, materialID, a_object: GUESS(low) STANDIN
// NiAVObject, NiTriBasedGeom: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, the merged declarations of them cannot be included beside the geometry data
// NiAVObject::name: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NiAVObject_1054aa0.h
// spModelData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NiGeometry_f0abb0.h
// BSVisitControl, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PooledName_10abd30, GetLength, StartsWith, a_prefix, own, start, text: GUESS(low) STANDIN; as in the merged NiAVObject_1054aa0.h
// unk018: GUESS(low)
#pragma once

#include <cstring>

#include "bshavok/FreeFunction_10ac2f0.h"

// The name of a scene object, a pooled string.
class PooledName_10abd30
{
public:
    std::uint32_t GetLength() const;  // callee at 0xeb1380

    // Whether this text begins with another.
    bool StartsWith(const PooledName_10abd30& a_prefix) const
    {
        if (a_prefix.GetLength() > GetLength()) {
            return false;
        }
        const char* own = text;
        const char* start = a_prefix.text;
        return std::strncmp(start, own, a_prefix.GetLength()) == 0;
    }

    const char* text;  // 00
};

class NiAVObject : public NiObject
{
public:
    PooledName_10abd30 name;           // 010
    std::uint8_t       unk018[0x108];  // 018
};

class NiTriBasedGeom : public NiAVObject
{
public:
    NiTriBasedGeomData_10ac2f0* spModelData;  // 120
};
static_assert(offsetof(NiTriBasedGeom, spModelData) == 0x120, "NiTriBasedGeom::spModelData offset");

enum class BSVisitControl : std::uint32_t
{
    kContinue = 0
};

// Where a collected geometry came from.
struct GeometrySource
{
    GeometrySource() : userData(0), materialID(0) {}

    std::int32_t  userData;    // 00
    std::uint32_t materialID;  // 04
};

// A visitor of scene objects. It takes the triangles of each mesh whose name begins with a given text.
struct GeometryCollector_10abd30
{
    BSVisitControl operator()(NiAVObject* a_object);  // compared: 0x10abd30

    std::int32_t            userData;    // 00
    PooledName_10abd30      namePrefix;  // 08
    hkArray<hkGeometry>     geometries;  // 10
    hkArray<GeometrySource> sources;     // 20
};
static_assert(sizeof(GeometryCollector_10abd30) == 0x30, "GeometryCollector_10abd30 size");
