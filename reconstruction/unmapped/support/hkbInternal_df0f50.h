// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// hkbInternal: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbInternal::hks_getPerfCounter: CRASHLOGGER_PDB(59818@2026.10.24)
// QueryPerformanceCounter: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(
    std::int64_t* lpPerformanceCount);  // external

class hkbInternal
{
public:
    static std::int64_t hks_getPerfCounter();  // compared: 0xdf0f50
};
