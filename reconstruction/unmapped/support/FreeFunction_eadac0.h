// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functioneadac0, SystemInfo_eadac0, Result_eadac0, gGetSystemInfo_eadac0, gQueryFreq_eadac0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SystemInfo_eadac0
{
    std::uint8_t unk00[0x20];       // 00
    std::uint32_t processorCount;   // 20
    std::uint8_t unk24[0x0C];       // 24
};
static_assert(offsetof(SystemInfo_eadac0, processorCount) == 0x20, "SystemInfo_eadac0::processorCount offset");
static_assert(sizeof(SystemInfo_eadac0) == 0x30, "SystemInfo_eadac0 size");

struct Result_eadac0
{
    std::uint32_t processorCount;  // 00
    float frequency;               // 04
};
static_assert(offsetof(Result_eadac0, frequency) == 0x04, "Result_eadac0::frequency offset");

using GetSystemInfoFn_eadac0 = void(__cdecl*)(SystemInfo_eadac0* a_info);
using QueryFreqFn_eadac0 = int(__cdecl*)(std::int64_t* a_freq);

extern GetSystemInfoFn_eadac0 const gGetSystemInfo_eadac0;
extern QueryFreqFn_eadac0 const gQueryFreq_eadac0;

Result_eadac0* Functioneadac0(Result_eadac0* a_out);  // compared: 0xeadac0
