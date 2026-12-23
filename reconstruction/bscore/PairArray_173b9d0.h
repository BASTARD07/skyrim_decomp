// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the array type comes from PairArray_58eb10.h
// SPDX-License-Identifier: CC0-1.0
// CountBlock10bd30, CountBlock10bd30::Release, CountedElement, CountedElement::~CountedElement, CountedArray, object, count: GUESS(low) STANDIN; only the size and the release are known
#pragma once

#include "PairArray_58eb10.h"

// The counts of a shared object. The callee is the release behind std::shared_ptr: it tests for the
// table of a std::_Ref_count_obj. With the library type itself the release is inlined, which doesn't match.
struct CountBlock10bd30
{
    // noexcept: the library's release only calls _Destroy and _Delete_this, which are declared noexcept.
    void Release() noexcept;  // callee at 0x10bd30
};

// An object with the counts that keep it alive.
struct CountedElement
{
    ~CountedElement()
    {
        if (count) {
            count->Release();
        }
    }

    void* object;             // 00
    CountBlock10bd30* count;  // 08
};
static_assert(sizeof(CountedElement) == 0x10, "the step between two elements");
using CountedArray = PairArray<CountedElement>;
