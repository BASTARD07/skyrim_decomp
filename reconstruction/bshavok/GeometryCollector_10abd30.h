// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, 2013 map symbol names and sibling names).
// Code origin: original reconstruction from the pinned image listing; the geometry classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GeometryCollector_10abd30, GeometrySource, namePrefix, geometries, sources, userData, materialID, a_object: GUESS(low) STANDIN
// ConstructElements, ExpandOne, a_place, a_first, a_count, a_array, element: GUESS(low)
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
    static void* operator new(std::size_t, void* a_place) { return a_place; }

    std::int32_t  userData;    // 00
    std::uint32_t materialID;  // 04
};

// Runs the default constructor on a row of elements.
template <class T>
inline void ConstructElements(T* a_first, std::int32_t a_count)
{
    if (a_count > 0) {
        T* element = a_first;
        do {
            new (element) T;
            ++element;
        } while (--a_count > 0);
    }
}

// Adds an element at the end of an array and answers it, for the caller to fill.
template <class T>
inline T& ExpandOne(hkArray<T>& a_array)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    ConstructElements(a_array._data + a_array._size, 1);
    return a_array._data[a_array._size++];
}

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
