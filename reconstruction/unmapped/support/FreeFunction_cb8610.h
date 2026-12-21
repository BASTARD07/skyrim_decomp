// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaSparseLSQMatrix_Init, SparseArray, SparseLSQMatrix, data, size, capacityAndFlags, arr00, arr10, arr20, unk30, unk34, kDontReleaseFlag: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

constexpr std::uint32_t kDontReleaseFlag = 0x80000000u;

struct SparseArray
{
    void* data;                      // 00
    std::int32_t size;               // 08
    std::uint32_t capacityAndFlags;  // 0C

    SparseArray()
        : data(nullptr)
        , size(0)
        , capacityAndFlags(kDontReleaseFlag)
    {
    }
};
static_assert(sizeof(SparseArray) == 0x10, "SparseArray size");

struct SparseLSQMatrix
{
    SparseArray arr00;   // 00
    SparseArray arr10;   // 10
    SparseArray arr20;   // 20
    std::int32_t unk30;  // 30
    std::int32_t unk34;  // 34

    SparseLSQMatrix(std::int32_t a_arg1, std::int32_t a_arg2)
        : unk30(a_arg1)
        , unk34(a_arg2)
    {
    }
};
static_assert(offsetof(SparseLSQMatrix, arr00) == 0x00, "SparseLSQMatrix::arr00 offset");
static_assert(offsetof(SparseLSQMatrix, arr10) == 0x10, "SparseLSQMatrix::arr10 offset");
static_assert(offsetof(SparseLSQMatrix, arr20) == 0x20, "SparseLSQMatrix::arr20 offset");
static_assert(offsetof(SparseLSQMatrix, unk30) == 0x30, "SparseLSQMatrix::unk30 offset");
static_assert(offsetof(SparseLSQMatrix, unk34) == 0x34, "SparseLSQMatrix::unk34 offset");
static_assert(sizeof(SparseLSQMatrix) == 0x38, "SparseLSQMatrix size");

SparseLSQMatrix* hkaSparseLSQMatrix_Init(SparseLSQMatrix* a_matrix, std::int32_t a_arg1, std::int32_t a_arg2);  // compared: 0xcb8610
