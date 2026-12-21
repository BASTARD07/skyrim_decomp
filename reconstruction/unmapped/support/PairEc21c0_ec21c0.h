// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionec21c0, BSFixedString, PairEc21c0, data, first, second, self, firstArg, secondArg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString {
    const char* data;

    BSFixedString(const char* text);  // rva: 0xeb1040
    ~BSFixedString();                 // rva: 0xeb1100
};

struct PairEc21c0 {
    BSFixedString first;
    BSFixedString second;

    PairEc21c0(const char* firstArg, const char* secondArg);  // compared: 0xec21c0
};

static_assert(offsetof(PairEc21c0, first) == 0x00, "first offset");
static_assert(offsetof(PairEc21c0, second) == 0x08, "second offset");
