// Source exposure: mixed (the pinned image listing; its run-time type information and reflection data; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the destructor is left to the compiler, as in docs/cookbook-notes/7b1690-compiler-generated-derived-destructor.md; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkxSparselyAnimatedBool: EXE_RTTI STANDIN; partial view. Declared again because the merged bshavok/hkxSparselyAnimatedBool_c46fe0.h declares no members.
// bools, times: OBSERVED; names, types and offsets from the image's reflection data
// hkReferencedObject, hkArray, hkBool: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A flag that changes at a few points in time. Partial view.
class hkxSparselyAnimatedBool : public hkReferencedObject
{
public:
    // Defined in the .cpp only so that the compiler emits the table and the destructor.
    hkxSparselyAnimatedBool();

    // Destroys the members and the base part; the deleting destructor at 0xc48e60 calls it.
    ~hkxSparselyAnimatedBool() override = default;  // compared: 0xc48050

    hkArray<hkBool>    bools;  // 10
    hkArray<float>     times;  // 20
};
static_assert(offsetof(hkxSparselyAnimatedBool, bools) == 0x10, "hkxSparselyAnimatedBool::bools offset");
static_assert(offsetof(hkxSparselyAnimatedBool, times) == 0x20, "hkxSparselyAnimatedBool::times offset");
static_assert(sizeof(hkxSparselyAnimatedBool) == 0x30, "the size the deleting destructor frees");
