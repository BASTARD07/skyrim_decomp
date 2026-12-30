// Source exposure: mixed (the pinned image listing and its run-time type information, declarations consulted in hkpConvexVerticesShape_10f0080.h, and community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities through hkpConvexVerticesShape_c3a870.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// hkpConvexVerticesShape, hkArray, hkVector4, GetOriginalVertices, GetUnk78, Function10eedf0: declared and labelled in hkpConvexVerticesShape_c3a870.h and its includes
// Work_10eedf0: GUESS(low) STANDIN
// Element_10eedf0, ElementArray_10eedf0, a_storage, a_capacity, unk00, unk06, entries, storage, Helper_1118490, Helper_10f0290, vertices, planes, temporary, work: GUESS(low)
#pragma once

#include "hkpConvexVerticesShape_c3a870.h"

// An eight-byte element; a new one has its last two bytes cleared.
struct Element_10eedf0
{
    Element_10eedf0() :
        unk06(0)
    {}

    std::uint16_t unk00[3];  // 00
    std::uint16_t unk06;     // 06
};

// An array that starts in a block of its owner.
struct ElementArray_10eedf0 : hkArray<Element_10eedf0>
{
    ElementArray_10eedf0(Element_10eedf0* a_storage, int a_capacity) { setDataUserFree(a_storage, 0, a_capacity); }
};

// Temporary state with an array that starts in storage of its own.
struct Work_10eedf0
{
    Work_10eedf0();  // compared: 0x1117bc0

    std::uint64_t            unk00;         // 00
    ElementArray_10eedf0     entries;       // 08
    Element_10eedf0          storage[128];  // 18
};

void Helper_1118490(const hkVector4*, int, Work_10eedf0&, hkArray<hkVector4>&, int);
void* Helper_10f0290(const hkArray<hkVector4>&, const hkArray<hkVector4>&, const hkArray<hkVector4>&, const Work_10eedf0&);
