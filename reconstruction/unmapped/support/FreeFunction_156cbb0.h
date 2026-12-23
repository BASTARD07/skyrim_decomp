// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedStr156cbb0, g_str1836cb8, g_str1836cb0, CompareN_eacda0, Function156cbb0, data00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr156cbb0
{
    const char* data00;
};

extern const char g_str1836cb8[];
extern const char g_str1836cb0[];

int CompareN_eacda0(const char* a_lhs, const char* a_rhs, std::size_t a_count);  // callee: 0xeacda0

bool Function156cbb0(const FixedStr156cbb0* a_str, bool* a_out);  // compared: 0x156cbb0
