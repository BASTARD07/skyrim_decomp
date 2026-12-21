// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function156cc90, StringHolder156cc90, text, holder, outValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringHolder156cc90
{
    const char* text;  // 00
};

extern "C" __declspec(dllimport) double __cdecl atof(const char* str);
extern "C" __declspec(dllimport) const char* __cdecl strstr(const char* haystack, const char* needle);

bool Function156cc90(const StringHolder156cc90* holder, float* outValue);  // compared: 0x156cc90
