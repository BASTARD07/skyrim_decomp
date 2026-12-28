// Source exposure: mixed (the pinned image listing; its run-time type information and reflection data; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the empty destructor over a base member follows the merged bshavok/HavokObj_c480e0.h; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkxSparselyAnimatedBool::~hkxSparselyAnimatedBool follows HavokObj_c480e0::~HavokObj_c480e0 of the merged bshavok/HavokObj_c480e0.cpp (CC0-1.0).
// hkxSparselyAnimatedBool: EXE_RTTI STANDIN; partial view. Declared again because the merged bshavok/hkxSparselyAnimatedBool_c46fe0.h declares no members.
// bools, times: OBSERVED; names, types and offsets from the image's reflection data
// base: GUESS(low); hkReferencedObject is the base class, written here as the first member, as in the merged bshavok/HavokObj_c480e0.h, because the compared destructor sets only the table of hkBaseObject and never the class's own
// hkReferencedObject, hkArray, hkBool: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A flag that changes at a few points in time. Partial view.
class hkxSparselyAnimatedBool
{
public:
    // Destroys the members and the base part; the deleting destructor at 0xc48e60 calls it.
    ~hkxSparselyAnimatedBool();  // compared: 0xc48050

    hkReferencedObject base;   // 00
    hkArray<hkBool>    bools;  // 10
    hkArray<float>     times;  // 20
};
static_assert(offsetof(hkxSparselyAnimatedBool, bools) == 0x10, "hkxSparselyAnimatedBool::bools offset");
static_assert(offsetof(hkxSparselyAnimatedBool, times) == 0x20, "hkxSparselyAnimatedBool::times offset");
static_assert(sizeof(hkxSparselyAnimatedBool) == 0x30, "the size the deleting destructor frees");
