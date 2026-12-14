// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Based on matched 0x49fd40 (unmapped/support/BSTArray_49fd40). Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayElement_611900, ArrayAllocator_611900, ArrayBase_611900, BSTArray_611900, unk00, entries, capacity, size, Deallocate: GUESS(low)
// This file declares no CommonLibSSE-NG type. Its shape follows matched exemplar 0x49fd40 (unmapped/support/BSTArray_49fd40), whose MIT notice is kept here; that exemplar's BSFixedString declaration is not used in this file.
#pragma once
#include <cstddef>
#include <cstdint>

struct ArrayElement_611900
{
    ~ArrayElement_611900();
    std::uint8_t unk00[64];
};
static_assert(sizeof(ArrayElement_611900) == 64, "element stride");

struct ArrayAllocator_611900
{
    void Deallocate();
    ~ArrayAllocator_611900();

    ArrayElement_611900* entries;
    std::uint64_t capacity;
};

struct ArrayBase_611900
{
    ~ArrayBase_611900();

    std::uint32_t size;
};

struct BSTArray_611900 :
    ArrayAllocator_611900,
    ArrayBase_611900
{
    ~BSTArray_611900();
};
