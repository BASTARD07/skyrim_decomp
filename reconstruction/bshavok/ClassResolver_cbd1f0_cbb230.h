// Source exposure: mixed (the pinned image listing; declarations of bshavok/ClassResolver_cbd1f0.h, bshavok/XmlRealArrayReader_c6f280.h and bshavok/TaggedEntrycbdb30.h; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadTracker_cbb230, entries, allocations, Allocation_cbb230, data, numBytes, Matrix3_cbb230, Matrix4_cbb230, col0, col1, col2, col3, AllocateBytes_cbb230, AllocateBuffer_cbb230, AllocateElements_cbb230, ExpandOne_cbb230: GUESS(low) STANDIN; the record of what was written and the column groups
// ClassResolver_cbd1f0, MemberInfo_cbd1f0, ClassInfo_cbd1f0, Node_cbd1f0, LoadArray, LoadStruct, LoadValue: from bshavok/ClassResolver_cbd1f0.h, labelled there; LoadArray, LoadStruct, LoadValue: GUESS(low)
// ArrayView_c6f280, ElemHandle_c6f280, AsInt, AsInt64, AsReal, AsObject, AsReals: from bshavok/XmlRealArrayReader_c6f280.h, labelled there
// TaggedEntrycbdb30: from bshavok/TaggedEntrycbdb30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

#include "ClassResolver_cbd1f0.h"
#include "Owneraa5f90.h"
#include "TaggedEntrycbdb30.h"
#include "XmlRealArrayReader_c6f280.h"
#include "hkContainerHeapAllocator.h"
#include "hkHalf.h"
#include "hkMemoryRouter_c467a0.h"

// One block of memory that was taken while writing.
struct Allocation_cbb230
{
    void*        data;      // 00
    std::int32_t numBytes;  // 08
};
static_assert(sizeof(Allocation_cbb230) == 0x10, "Allocation_cbb230 size");

// What was written so far: the pointers that still have to be resolved and the blocks that were taken.
struct LoadTracker_cbb230
{
    hkArray<TaggedEntrycbdb30> entries;      // 00
    hkArray<Allocation_cbb230> allocations;  // 10
};
static_assert(offsetof(LoadTracker_cbb230, allocations) == 0x10, "allocations offset");

// The columns of a matrix, a rotation or a scaled transform.
struct Matrix3_cbb230
{
    Matrix3_cbb230& operator=(const Matrix3_cbb230& a_other)
    {
        col0 = a_other.col0;
        col1 = a_other.col1;
        col2 = a_other.col2;
        return *this;
    }

    __m128 col0;  // 00
    __m128 col1;  // 10
    __m128 col2;  // 20
};
static_assert(sizeof(Matrix3_cbb230) == 0x30, "Matrix3_cbb230 size");

// The columns of a matrix of four or of a transform.
struct Matrix4_cbb230
{
    Matrix4_cbb230& operator=(const Matrix4_cbb230& a_other)
    {
        col0 = a_other.col0;
        col1 = a_other.col1;
        col2 = a_other.col2;
        col3 = a_other.col3;
        return *this;
    }

    __m128 col0;  // 00
    __m128 col1;  // 10
    __m128 col2;  // 20
    __m128 col3;  // 30
};
static_assert(sizeof(Matrix4_cbb230) == 0x40, "Matrix4_cbb230 size");
