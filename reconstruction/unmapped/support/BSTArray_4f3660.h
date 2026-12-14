// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Based on matched 0x49fd40 (unmapped/support/BSTArray_49fd40). Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayElement_4f3660, ArrayAllocator_4f3660, ArrayBase_4f3660, BSTArray_4f3660, unk00, entries, capacity, size, Deallocate: GUESS(low)
// This file declares no CommonLibSSE-NG type. Its shape follows matched exemplar 0x49fd40 (unmapped/support/BSTArray_49fd40), whose MIT notice is kept here; that exemplar's BSFixedString declaration is not used in this file.
#pragma once
#include <cstddef>
#include <cstdint>

struct ArrayElement_4f3660
{
    ~ArrayElement_4f3660();
    std::uint8_t unk00[48];
};
static_assert(sizeof(ArrayElement_4f3660) == 48, "element stride");

struct ArrayAllocator_4f3660
{
    void Deallocate();
    ~ArrayAllocator_4f3660();

    ArrayElement_4f3660* entries;
    std::uint64_t capacity;
};

struct ArrayBase_4f3660
{
    ~ArrayBase_4f3660();

    std::uint32_t size;
};

struct BSTArray_4f3660 :
    ArrayAllocator_4f3660,
    ArrayBase_4f3660
{
    ~BSTArray_4f3660();
};
