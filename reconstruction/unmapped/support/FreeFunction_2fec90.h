// Source exposure: binary-analysis (this project's unit for 0xa2ea70; the pinned image listing).
// Code origin: original, from the pinned image listing; adapted from reconstruction/unmapped/support/FreeFunction_a2ea70.cpp.
// SPDX-License-Identifier: CC0-1.0
// FixedString_2fec90, FixedStringCopy_2fec90, Function2fec90, GetEmptyString2fec90: GUESS(low) STANDIN
// data, a_text, a_other, a_rhs, a_storage, a_out, a_shortLength: GUESS(low)
// Storage_a2ea70, ReadValue, ScrapBuffer_a2ea70, buffer, Read: from unmapped/support/FreeFunction_a2ea70.h, labelled there
#pragma once

#include "unmapped/support/FreeFunction_a2ea70.h"

// A shared string that can also be copied; starts empty.
struct FixedString_2fec90
{
    FixedString_2fec90() : data(nullptr) {}
    explicit FixedString_2fec90(const char* a_text);                     // callee at 0xeb0f90
    FixedString_2fec90(const FixedString_2fec90& a_other);               // callee at 0xeb1040
    ~FixedString_2fec90();                                               // callee at 0xeb1100
    FixedString_2fec90& operator=(const FixedString_2fec90& a_rhs);      // callee at 0xeb11e0
    FixedString_2fec90& operator=(FixedString_2fec90&& a_rhs);           // callee at 0xeb1250

    const char* data;  // 00
};

// A second string type over the same storage; its implicit destructor is at 0x1c69f0.
struct FixedStringCopy_2fec90 : FixedString_2fec90
{
    explicit FixedStringCopy_2fec90(const FixedString_2fec90& a_other) : FixedString_2fec90(a_other) {}
};

const FixedString_2fec90& GetEmptyString2fec90();  // callee at 0x17eed0

std::uint32_t Function2fec90(Storage_a2ea70* a_storage, FixedString_2fec90& a_out, bool a_shortLength);  // compared: 0x2fec90
